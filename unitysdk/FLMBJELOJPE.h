#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONAKOPHKHKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLMBJELOJPE_BGFMOCCFPHP_1_OFFSET UNITYSDK_OFFSET(0x16DEACB0)
#define FLMBJELOJPE_BGFMOCCFPHP_OFFSET UNITYSDK_OFFSET(0x16DEAC40)
#define FLMBJELOJPE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLMBJELOJPE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLMBJELOJPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817340)
#define FLMBJELOJPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLMBJELOJPE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817380)
#define FLMBJELOJPE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817330)
#define FLMBJELOJPE___INIT_OFFSET UNITYSDK_OFFSET(0x817310)

inline static constexpr unsigned int FLMBJELOJPE_TypeDefinitionIndex = 10462;

struct alignas(8) FLMBJELOJPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMBJELOJPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLMBJELOJPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLMBJELOJPE BGFMOCCFPHP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLMBJELOJPE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLMBJELOJPE_BGFMOCCFPHP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMBJELOJPE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMBJELOJPE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FLMBJELOJPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLMBJELOJPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLMBJELOJPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FLMBJELOJPE BGFMOCCFPHP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLMBJELOJPE CCPFNEJPEPE)
	{
		return ((::FLMBJELOJPE(*)(::FlatBuffers::ByteBuffer*, ::FLMBJELOJPE))((::PBYTE)hIl2Cpp + FLMBJELOJPE_BGFMOCCFPHP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONAKOPHKHKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONAKOPHKHKH&))((::PBYTE)hIl2Cpp + FLMBJELOJPE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONAKOPHKHKH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONAKOPHKHKH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLMBJELOJPE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
