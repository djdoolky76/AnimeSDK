#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HLOJIDOKGMK_BIIINOIKNBB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HLOJIDOKGMK_ECKJKOGNKEE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HLOJIDOKGMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HLOJIDOKGMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLOJIDOKGMK_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HLOJIDOKGMK_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HLOJIDOKGMK_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HLOJIDOKGMK_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HLOJIDOKGMK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HLOJIDOKGMK_TypeDefinitionIndex = 12640;

struct alignas(4) HLOJIDOKGMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLOJIDOKGMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* ECKJKOGNKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_ECKJKOGNKEE_OFFSET))(this);
	}

	/*
	::HLOJIDOKGMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLOJIDOKGMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_OIIGAGPKCBK_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* BIIINOIKNBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOJIDOKGMK_BIIINOIKNBB_OFFSET))(this);
	}
};
