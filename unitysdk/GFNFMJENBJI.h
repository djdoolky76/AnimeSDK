#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OACMLGHLLDC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFNFMJENBJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GFNFMJENBJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GFNFMJENBJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C560)
#define GFNFMJENBJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFNFMJENBJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C550)
#define GFNFMJENBJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C5A0)
#define GFNFMJENBJI_MFLGPHGJAPI_1_OFFSET UNITYSDK_OFFSET(0x177FC7A0)
#define GFNFMJENBJI_MFLGPHGJAPI_OFFSET UNITYSDK_OFFSET(0x177FC730)
#define GFNFMJENBJI___INIT_OFFSET UNITYSDK_OFFSET(0x82C530)

inline static constexpr unsigned int GFNFMJENBJI_TypeDefinitionIndex = 16765;

struct alignas(8) GFNFMJENBJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFMJENBJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFNFMJENBJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GFNFMJENBJI MFLGPHGJAPI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFNFMJENBJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFNFMJENBJI_MFLGPHGJAPI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFMJENBJI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GFNFMJENBJI MFLGPHGJAPI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GFNFMJENBJI CCPFNEJPEPE)
	{
		return ((::GFNFMJENBJI(*)(::FlatBuffers::ByteBuffer*, ::GFNFMJENBJI))((::PBYTE)hIl2Cpp + GFNFMJENBJI_MFLGPHGJAPI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OACMLGHLLDC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OACMLGHLLDC&))((::PBYTE)hIl2Cpp + GFNFMJENBJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OACMLGHLLDC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OACMLGHLLDC&, ::System::Int32&))((::PBYTE)hIl2Cpp + GFNFMJENBJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GFNFMJENBJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFNFMJENBJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFNFMJENBJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFMJENBJI_IGEMJOIFLJN_OFFSET))(this);
	}
};
