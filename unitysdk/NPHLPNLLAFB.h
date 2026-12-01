#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPHLPNLLAFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D90AD20)
#define NPHLPNLLAFB_BOLGJANOHHK_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define NPHLPNLLAFB_DBJBNBKJDDP_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define NPHLPNLLAFB_EBGPJNANMOB_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define NPHLPNLLAFB_EDMKIMKNOBI_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NPHLPNLLAFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPHLPNLLAFB_FJOJEDKGMBO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NPHLPNLLAFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPHLPNLLAFB_HLLGFDNKMEG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NPHLPNLLAFB_IPEKEIJHNLG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPHLPNLLAFB_JJPHOLINLLP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NPHLPNLLAFB_MANOCKFBJIC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NPHLPNLLAFB_NJEFJHADKDB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NPHLPNLLAFB_OEFLBKPAPIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPHLPNLLAFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPHLPNLLAFB_TypeDefinitionIndex = 13840;

struct alignas(4) NPHLPNLLAFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPHLPNLLAFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OEFLBKPAPIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_OEFLBKPAPIL_OFFSET))(this);
	}

	::System::String* EDMKIMKNOBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_EDMKIMKNOBI_OFFSET))(this);
	}

	::System::Int32 HLLGFDNKMEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_HLLGFDNKMEG_OFFSET))(this);
	}

	::System::Int32 JJPHOLINLLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_JJPHOLINLLP_OFFSET))(this);
	}

	::System::Single DBJBNBKJDDP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_DBJBNBKJDDP_OFFSET))(this);
	}

	::System::Int32 NJEFJHADKDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_NJEFJHADKDB_OFFSET))(this);
	}

	/*
	::NPHLPNLLAFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPHLPNLLAFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MANOCKFBJIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_MANOCKFBJIC_OFFSET))(this);
	}

	/*
	static ::NPHLPNLLAFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPHLPNLLAFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IPEKEIJHNLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_IPEKEIJHNLG_OFFSET))(this);
	}

	::System::Single BOLGJANOHHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_BOLGJANOHHK_OFFSET))(this);
	}

	::System::String* EBGPJNANMOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_EBGPJNANMOB_OFFSET))(this);
	}

	::System::Int32 FJOJEDKGMBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHLPNLLAFB_FJOJEDKGMBO_OFFSET))(this);
	}
};
