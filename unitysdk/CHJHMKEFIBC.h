#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CHJHMKEFIBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1534C380)
#define CHJHMKEFIBC_ANKPFMOOLDI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CHJHMKEFIBC_BELDLGIBPFB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CHJHMKEFIBC_BONNINJHFID_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CHJHMKEFIBC_COEDNAAHPJE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CHJHMKEFIBC_EPKHAAHDJCP_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define CHJHMKEFIBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHJHMKEFIBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHJHMKEFIBC_JCEMBIHMACK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CHJHMKEFIBC_KAGMKBBDJME_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define CHJHMKEFIBC_LIFLPIFOKPG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHJHMKEFIBC_OGGNCJDIGEE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CHJHMKEFIBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHJHMKEFIBC_TypeDefinitionIndex = 17179;

struct alignas(4) CHJHMKEFIBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHJHMKEFIBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LIFLPIFOKPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_LIFLPIFOKPG_OFFSET))(this);
	}

	::System::String* BELDLGIBPFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_BELDLGIBPFB_OFFSET))(this);
	}

	::System::String* COEDNAAHPJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_COEDNAAHPJE_OFFSET))(this);
	}

	::System::String* ANKPFMOOLDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_ANKPFMOOLDI_OFFSET))(this);
	}

	::System::String* JCEMBIHMACK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_JCEMBIHMACK_OFFSET))(this);
	}

	/*
	::CHJHMKEFIBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHJHMKEFIBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CHJHMKEFIBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHJHMKEFIBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KAGMKBBDJME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_KAGMKBBDJME_OFFSET))(this);
	}

	::System::String* EPKHAAHDJCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_EPKHAAHDJCP_OFFSET))(this);
	}

	::System::Int32 BONNINJHFID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_BONNINJHFID_OFFSET))(this);
	}

	::System::String* OGGNCJDIGEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJHMKEFIBC_OGGNCJDIGEE_OFFSET))(this);
	}
};
