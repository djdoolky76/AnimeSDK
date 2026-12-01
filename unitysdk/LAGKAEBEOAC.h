#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBJOEBGKNJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAGKAEBEOAC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LAGKAEBEOAC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LAGKAEBEOAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x812AB0)
#define LAGKAEBEOAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAGKAEBEOAC_HLGNALDFDLM_1_OFFSET UNITYSDK_OFFSET(0x16C58C00)
#define LAGKAEBEOAC_HLGNALDFDLM_OFFSET UNITYSDK_OFFSET(0x16C58B90)
#define LAGKAEBEOAC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x812AA0)
#define LAGKAEBEOAC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812A90)
#define LAGKAEBEOAC___INIT_OFFSET UNITYSDK_OFFSET(0x812A70)

inline static constexpr unsigned int LAGKAEBEOAC_TypeDefinitionIndex = 13619;

struct alignas(8) LAGKAEBEOAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGKAEBEOAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MBJOEBGKNJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBJOEBGKNJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LAGKAEBEOAC HLGNALDFDLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAGKAEBEOAC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_HLGNALDFDLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LAGKAEBEOAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAGKAEBEOAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBJOEBGKNJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBJOEBGKNJB&))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LAGKAEBEOAC HLGNALDFDLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LAGKAEBEOAC CCPFNEJPEPE)
	{
		return ((::LAGKAEBEOAC(*)(::FlatBuffers::ByteBuffer*, ::LAGKAEBEOAC))((::PBYTE)hIl2Cpp + LAGKAEBEOAC_HLGNALDFDLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
