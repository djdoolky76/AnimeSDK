#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ELCGBKCMJND.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKGBFOPNBHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKGBFOPNBHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKGBFOPNBHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9770)
#define GKGBFOPNBHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKGBFOPNBHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9760)
#define GKGBFOPNBHG_JOOHBPNFFGE_1_OFFSET UNITYSDK_OFFSET(0x16355270)
#define GKGBFOPNBHG_JOOHBPNFFGE_OFFSET UNITYSDK_OFFSET(0x163550D0)
#define GKGBFOPNBHG___INIT_OFFSET UNITYSDK_OFFSET(0x7F9740)

inline static constexpr unsigned int GKGBFOPNBHG_TypeDefinitionIndex = 17663;

struct alignas(8) GKGBFOPNBHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKGBFOPNBHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GKGBFOPNBHG JOOHBPNFFGE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKGBFOPNBHG CCPFNEJPEPE)
	{
		return ((::GKGBFOPNBHG(*)(::FlatBuffers::ByteBuffer*, ::GKGBFOPNBHG))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_JOOHBPNFFGE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ELCGBKCMJND& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELCGBKCMJND&))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GKGBFOPNBHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKGBFOPNBHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKGBFOPNBHG JOOHBPNFFGE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKGBFOPNBHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_JOOHBPNFFGE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGBFOPNBHG_ELHEGLOJKPK_OFFSET))(this);
	}
};
