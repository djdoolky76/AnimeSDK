#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LCNDCMODICD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHJEJKJLAGI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHJEJKJLAGI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHJEJKJLAGI_FIFCHKIBAOD_1_OFFSET UNITYSDK_OFFSET(0x16E18B20)
#define JHJEJKJLAGI_FIFCHKIBAOD_OFFSET UNITYSDK_OFFSET(0x16E18A80)
#define JHJEJKJLAGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8184B0)
#define JHJEJKJLAGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHJEJKJLAGI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818490)
#define JHJEJKJLAGI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8184A0)
#define JHJEJKJLAGI___INIT_OFFSET UNITYSDK_OFFSET(0x818470)

inline static constexpr unsigned int JHJEJKJLAGI_TypeDefinitionIndex = 12666;

struct alignas(8) JHJEJKJLAGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJEJKJLAGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JHJEJKJLAGI FIFCHKIBAOD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHJEJKJLAGI CCPFNEJPEPE)
	{
		return ((::JHJEJKJLAGI(*)(::FlatBuffers::ByteBuffer*, ::JHJEJKJLAGI))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_FIFCHKIBAOD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JHJEJKJLAGI FIFCHKIBAOD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHJEJKJLAGI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_FIFCHKIBAOD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LCNDCMODICD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCNDCMODICD&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LCNDCMODICD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCNDCMODICD&))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JHJEJKJLAGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHJEJKJLAGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJEJKJLAGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
