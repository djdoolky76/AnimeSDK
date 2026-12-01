#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MNBPGIPBMBB_AJNEAPJADPA_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define MNBPGIPBMBB_BBPPMILHNNH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MNBPGIPBMBB_BHAABGPGCJD_OFFSET UNITYSDK_OFFSET(0x79F730)
#define MNBPGIPBMBB_BOEAHHFMAHP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MNBPGIPBMBB_DGIBENADMKL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MNBPGIPBMBB_DMIHLPLLMPD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MNBPGIPBMBB_EDEECOBJPHD_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define MNBPGIPBMBB_EEBCJDLEIGC_OFFSET UNITYSDK_OFFSET(0x796130)
#define MNBPGIPBMBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MNBPGIPBMBB_FOLFNJHLMBG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MNBPGIPBMBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNBPGIPBMBB_GLCFOJHFBHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MNBPGIPBMBB_HPAFGDGFHON_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MNBPGIPBMBB_IHAIOHCFAHF_OFFSET UNITYSDK_OFFSET(0x79C190)
#define MNBPGIPBMBB_JENEFGKGENB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MNBPGIPBMBB_LIHGNCJOHDE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MNBPGIPBMBB_MIOGHDNIKPH_OFFSET UNITYSDK_OFFSET(0x79C060)
#define MNBPGIPBMBB_NMBHBIIPIBK_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define MNBPGIPBMBB_OAKPBIEMKFJ_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define MNBPGIPBMBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MNBPGIPBMBB_TypeDefinitionIndex = 17052;

struct alignas(4) MNBPGIPBMBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNBPGIPBMBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLCFOJHFBHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_GLCFOJHFBHF_OFFSET))(this);
	}

	::System::Boolean NMBHBIIPIBK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_NMBHBIIPIBK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FOLFNJHLMBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_FOLFNJHLMBG_OFFSET))(this);
	}

	::System::Int32 DGIBENADMKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_DGIBENADMKL_OFFSET))(this);
	}

	::System::Int32 EDEECOBJPHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_EDEECOBJPHD_OFFSET))(this);
	}

	::System::Int32 DMIHLPLLMPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_DMIHLPLLMPD_OFFSET))(this);
	}

	::System::Boolean OAKPBIEMKFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_OAKPBIEMKFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BBPPMILHNNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_BBPPMILHNNH_OFFSET))(this);
	}

	::System::Boolean AJNEAPJADPA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_AJNEAPJADPA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LIHGNCJOHDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_LIHGNCJOHDE_OFFSET))(this);
	}

	::System::Int32 EEBCJDLEIGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_EEBCJDLEIGC_OFFSET))(this);
	}

	::System::Int32 HPAFGDGFHON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_HPAFGDGFHON_OFFSET))(this);
	}

	::System::Int32 BOEAHHFMAHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_BOEAHHFMAHP_OFFSET))(this);
	}

	::System::Int32 IHAIOHCFAHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_IHAIOHCFAHF_OFFSET))(this);
	}

	::System::Int32 BHAABGPGCJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_BHAABGPGCJD_OFFSET))(this);
	}

	/*
	::MNBPGIPBMBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNBPGIPBMBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MIOGHDNIKPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_MIOGHDNIKPH_OFFSET))(this);
	}

	::System::String* JENEFGKGENB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBPGIPBMBB_JENEFGKGENB_OFFSET))(this);
	}
};
