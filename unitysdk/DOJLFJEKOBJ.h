#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DOJLFJEKOBJ_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DOJLFJEKOBJ_AGOMNKBDDED_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DOJLFJEKOBJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1861BD50)
#define DOJLFJEKOBJ_CNGPFDMENFF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DOJLFJEKOBJ_DKHBFILBHNB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DOJLFJEKOBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DOJLFJEKOBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOJLFJEKOBJ_IHDKCAPMOIN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DOJLFJEKOBJ_IMPBJCGLLAO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DOJLFJEKOBJ_KCCCHPMKOCE_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define DOJLFJEKOBJ_MNIFKHLGEON_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define DOJLFJEKOBJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DOJLFJEKOBJ_TypeDefinitionIndex = 13131;

struct alignas(4) DOJLFJEKOBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean KCCCHPMKOCE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_KCCCHPMKOCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DOJLFJEKOBJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DOJLFJEKOBJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MNIFKHLGEON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_MNIFKHLGEON_OFFSET))(this);
	}

	::System::Int32 AGOMNKBDDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_AGOMNKBDDED_OFFSET))(this);
	}

	::System::Int32 CNGPFDMENFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_CNGPFDMENFF_OFFSET))(this);
	}

	::System::String* IMPBJCGLLAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_IMPBJCGLLAO_OFFSET))(this);
	}

	/*
	::DOJLFJEKOBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOJLFJEKOBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_ACEDEKCBENI_OFFSET))(this);
	}

	::System::String* DKHBFILBHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_DKHBFILBHNB_OFFSET))(this);
	}

	::System::Int32 IHDKCAPMOIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJLFJEKOBJ_IHDKCAPMOIN_OFFSET))(this);
	}
};
