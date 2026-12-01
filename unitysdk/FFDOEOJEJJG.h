#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOJPLANCLFP.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFDOEOJEJJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFDOEOJEJJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8091F0)
#define FFDOEOJEJJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFDOEOJEJJG_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define FFDOEOJEJJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8091E0)
#define FFDOEOJEJJG_IGPPJMCMEII_1_OFFSET UNITYSDK_OFFSET(0x1692A8A0)
#define FFDOEOJEJJG_IGPPJMCMEII_OFFSET UNITYSDK_OFFSET(0x1692A800)
#define FFDOEOJEJJG___INIT_OFFSET UNITYSDK_OFFSET(0x8091C0)

inline static constexpr unsigned int FFDOEOJEJJG_TypeDefinitionIndex = 12281;

struct alignas(8) FFDOEOJEJJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFDOEOJEJJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::DOJPLANCLFP> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::DOJPLANCLFP>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFDOEOJEJJG IGPPJMCMEII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFDOEOJEJJG CCPFNEJPEPE)
	{
		return ((::FFDOEOJEJJG(*)(::FlatBuffers::ByteBuffer*, ::FFDOEOJEJJG))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_IGPPJMCMEII_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FFDOEOJEJJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFDOEOJEJJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FFDOEOJEJJG IGPPJMCMEII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFDOEOJEJJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFDOEOJEJJG_IGPPJMCMEII_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
