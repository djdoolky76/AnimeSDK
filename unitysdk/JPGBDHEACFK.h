#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKKOGHPHBBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPGBDHEACFK_AECJKPHJBIH_1_OFFSET UNITYSDK_OFFSET(0x1695DF10)
#define JPGBDHEACFK_AECJKPHJBIH_OFFSET UNITYSDK_OFFSET(0x1695DEA0)
#define JPGBDHEACFK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPGBDHEACFK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPGBDHEACFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A870)
#define JPGBDHEACFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPGBDHEACFK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A8B0)
#define JPGBDHEACFK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A860)
#define JPGBDHEACFK___INIT_OFFSET UNITYSDK_OFFSET(0x80A840)

inline static constexpr unsigned int JPGBDHEACFK_TypeDefinitionIndex = 12628;

struct alignas(8) JPGBDHEACFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGBDHEACFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPGBDHEACFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JPGBDHEACFK AECJKPHJBIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPGBDHEACFK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPGBDHEACFK_AECJKPHJBIH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JPGBDHEACFK AECJKPHJBIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPGBDHEACFK CCPFNEJPEPE)
	{
		return ((::JPGBDHEACFK(*)(::FlatBuffers::ByteBuffer*, ::JPGBDHEACFK))((::PBYTE)hIl2Cpp + JPGBDHEACFK_AECJKPHJBIH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKKOGHPHBBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKKOGHPHBBI&))((::PBYTE)hIl2Cpp + JPGBDHEACFK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGBDHEACFK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JPGBDHEACFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPGBDHEACFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPGBDHEACFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKKOGHPHBBI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKKOGHPHBBI&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPGBDHEACFK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGBDHEACFK_ELHEGLOJKPK_OFFSET))(this);
	}
};
