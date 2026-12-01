#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LNBNDIBNGIP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158D75C0)
#define LNBNDIBNGIP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LNBNDIBNGIP_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x796130)
#define LNBNDIBNGIP_DGJCDIMLPDM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LNBNDIBNGIP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LNBNDIBNGIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LNBNDIBNGIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNBNDIBNGIP_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LNBNDIBNGIP_IAALIFFKCFJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LNBNDIBNGIP_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LNBNDIBNGIP_KENDOKCOOFB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LNBNDIBNGIP_KPFNALFLIND_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LNBNDIBNGIP_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LNBNDIBNGIP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LNBNDIBNGIP_TypeDefinitionIndex = 11444;

struct alignas(4) LNBNDIBNGIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNBNDIBNGIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DGJCDIMLPDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_DGJCDIMLPDM_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IAALIFFKCFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_IAALIFFKCFJ_OFFSET))(this);
	}

	::System::String* KENDOKCOOFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_KENDOKCOOFB_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 KPFNALFLIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_KPFNALFLIND_OFFSET))(this);
	}

	/*
	static ::LNBNDIBNGIP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LNBNDIBNGIP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LNBNDIBNGIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNBNDIBNGIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBNDIBNGIP_GNPOGDBEPLD_OFFSET))(this);
	}
};
