#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMCKAKMFMPP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOGNGFFIEAB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOGNGFFIEAB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOGNGFFIEAB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886E30)
#define MOGNGFFIEAB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOGNGFFIEAB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886E70)
#define MOGNGFFIEAB_MCHOAMAAKMJ_1_OFFSET UNITYSDK_OFFSET(0x1BB86D50)
#define MOGNGFFIEAB_MCHOAMAAKMJ_OFFSET UNITYSDK_OFFSET(0x1BB86CE0)
#define MOGNGFFIEAB___INIT_OFFSET UNITYSDK_OFFSET(0x886E10)

inline static constexpr unsigned int MOGNGFFIEAB_TypeDefinitionIndex = 17175;

struct alignas(8) MOGNGFFIEAB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGNGFFIEAB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MOGNGFFIEAB MCHOAMAAKMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOGNGFFIEAB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_MCHOAMAAKMJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOGNGFFIEAB MCHOAMAAKMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOGNGFFIEAB CCPFNEJPEPE)
	{
		return ((::MOGNGFFIEAB(*)(::FlatBuffers::ByteBuffer*, ::MOGNGFFIEAB))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_MCHOAMAAKMJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMCKAKMFMPP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMCKAKMFMPP&))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MOGNGFFIEAB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOGNGFFIEAB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGNGFFIEAB_IGEMJOIFLJN_OFFSET))(this);
	}
};
