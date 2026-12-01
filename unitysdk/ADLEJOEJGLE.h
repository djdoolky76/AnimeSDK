#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMAKJCBFLIM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADLEJOEJGLE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADLEJOEJGLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADLEJOEJGLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813350)
#define ADLEJOEJGLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADLEJOEJGLE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8133A0)
#define ADLEJOEJGLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813390)
#define ADLEJOEJGLE_MAPDNOFPJEI_1_OFFSET UNITYSDK_OFFSET(0x16CCE500)
#define ADLEJOEJGLE_MAPDNOFPJEI_OFFSET UNITYSDK_OFFSET(0x16CCE490)
#define ADLEJOEJGLE___INIT_OFFSET UNITYSDK_OFFSET(0x813330)

inline static constexpr unsigned int ADLEJOEJGLE_TypeDefinitionIndex = 11182;

struct alignas(8) ADLEJOEJGLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADLEJOEJGLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ADLEJOEJGLE MAPDNOFPJEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADLEJOEJGLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_MAPDNOFPJEI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ADLEJOEJGLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADLEJOEJGLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ADLEJOEJGLE MAPDNOFPJEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADLEJOEJGLE CCPFNEJPEPE)
	{
		return ((::ADLEJOEJGLE(*)(::FlatBuffers::ByteBuffer*, ::ADLEJOEJGLE))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_MAPDNOFPJEI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMAKJCBFLIM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMAKJCBFLIM&))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FMAKJCBFLIM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMAKJCBFLIM&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADLEJOEJGLE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
