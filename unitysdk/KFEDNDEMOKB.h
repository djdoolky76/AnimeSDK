#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KFEDNDEMOKB_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x796130)
#define KFEDNDEMOKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KFEDNDEMOKB_DBDGMGLFODJ_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define KFEDNDEMOKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KFEDNDEMOKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFEDNDEMOKB_HNOBALFCALC_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KFEDNDEMOKB_JNIGKDIIKOG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define KFEDNDEMOKB_LOCLEJLKJKB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KFEDNDEMOKB_NAMIBHNEOLH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KFEDNDEMOKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KFEDNDEMOKB_TypeDefinitionIndex = 17335;

struct alignas(4) KFEDNDEMOKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFEDNDEMOKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NAMIBHNEOLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_NAMIBHNEOLH_OFFSET))(this);
	}

	::System::Boolean DBDGMGLFODJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_DBDGMGLFODJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HNOBALFCALC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_HNOBALFCALC_OFFSET))(this);
	}

	/*
	::KFEDNDEMOKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFEDNDEMOKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JNIGKDIIKOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_JNIGKDIIKOG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LOCLEJLKJKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_LOCLEJLKJKB_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDNDEMOKB_ALANFCKBJGA_OFFSET))(this);
	}
};
