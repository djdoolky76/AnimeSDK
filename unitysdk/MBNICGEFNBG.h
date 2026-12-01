#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PAKBPOFFMAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBNICGEFNBG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBNICGEFNBG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBNICGEFNBG_FHFFBILJOPO_1_OFFSET UNITYSDK_OFFSET(0x1E0B8F20)
#define MBNICGEFNBG_FHFFBILJOPO_OFFSET UNITYSDK_OFFSET(0x1E0B8EB0)
#define MBNICGEFNBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D57C0)
#define MBNICGEFNBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBNICGEFNBG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5800)
#define MBNICGEFNBG___INIT_OFFSET UNITYSDK_OFFSET(0x8D57A0)

inline static constexpr unsigned int MBNICGEFNBG_TypeDefinitionIndex = 16991;

struct alignas(8) MBNICGEFNBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNICGEFNBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBNICGEFNBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PAKBPOFFMAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAKBPOFFMAP&))((::PBYTE)hIl2Cpp + MBNICGEFNBG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MBNICGEFNBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBNICGEFNBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBNICGEFNBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNICGEFNBG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MBNICGEFNBG FHFFBILJOPO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBNICGEFNBG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBNICGEFNBG_FHFFBILJOPO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNICGEFNBG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MBNICGEFNBG FHFFBILJOPO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBNICGEFNBG CCPFNEJPEPE)
	{
		return ((::MBNICGEFNBG(*)(::FlatBuffers::ByteBuffer*, ::MBNICGEFNBG))((::PBYTE)hIl2Cpp + MBNICGEFNBG_FHFFBILJOPO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
