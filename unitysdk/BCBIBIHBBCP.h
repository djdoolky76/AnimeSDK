#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCBIBIHBBCP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCBIBIHBBCP_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCBIBIHBBCP_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BCBIBIHBBCP_FJCINDMLIEE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BCBIBIHBBCP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCBIBIHBBCP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCBIBIHBBCP_HHMFIOJEFAN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BCBIBIHBBCP_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BCBIBIHBBCP_ILLIJAOGPLJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BCBIBIHBBCP_JEDLMJMKPFK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BCBIBIHBBCP_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define BCBIBIHBBCP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCBIBIHBBCP_TypeDefinitionIndex = 12129;

struct alignas(4) BCBIBIHBBCP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCBIBIHBBCP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_BNEOGDMKPOC_OFFSET))(this);
	}

	/*
	::BCBIBIHBBCP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCBIBIHBBCP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JEDLMJMKPFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_JEDLMJMKPFK_OFFSET))(this);
	}

	::System::String* HHMFIOJEFAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_HHMFIOJEFAN_OFFSET))(this);
	}

	::System::Int32 HOEMBFNEJLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_JJLLLKJJNNP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* FJCINDMLIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_FJCINDMLIEE_OFFSET))(this);
	}

	::System::Int32 ILLIJAOGPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBIBIHBBCP_ILLIJAOGPLJ_OFFSET))(this);
	}
};
