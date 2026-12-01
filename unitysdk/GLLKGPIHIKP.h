#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHGJOGEIMML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLLKGPIHIKP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLLKGPIHIKP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLLKGPIHIKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x891DC0)
#define GLLKGPIHIKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLLKGPIHIKP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x891DB0)
#define GLLKGPIHIKP_KOLDMAIEPDN_1_OFFSET UNITYSDK_OFFSET(0x1CB78310)
#define GLLKGPIHIKP_KOLDMAIEPDN_OFFSET UNITYSDK_OFFSET(0x1CB781D0)
#define GLLKGPIHIKP___INIT_OFFSET UNITYSDK_OFFSET(0x891D90)

inline static constexpr unsigned int GLLKGPIHIKP_TypeDefinitionIndex = 17620;

struct alignas(8) GLLKGPIHIKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLLKGPIHIKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GLLKGPIHIKP KOLDMAIEPDN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLLKGPIHIKP CCPFNEJPEPE)
	{
		return ((::GLLKGPIHIKP(*)(::FlatBuffers::ByteBuffer*, ::GLLKGPIHIKP))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_KOLDMAIEPDN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHGJOGEIMML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHGJOGEIMML&))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GLLKGPIHIKP KOLDMAIEPDN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLLKGPIHIKP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_KOLDMAIEPDN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GLLKGPIHIKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLLKGPIHIKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLKGPIHIKP_ELHEGLOJKPK_OFFSET))(this);
	}
};
