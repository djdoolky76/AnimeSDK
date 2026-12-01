#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLHKICBGIPE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA03860)
#define MLHKICBGIPE_BBBNNHHNOKB_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define MLHKICBGIPE_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x797F10)
#define MLHKICBGIPE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MLHKICBGIPE_BNNGENBHOBD_OFFSET UNITYSDK_OFFSET(0x7F9EF0)
#define MLHKICBGIPE_CCHEBIMIBNL_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define MLHKICBGIPE_CFDENCKENBK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define MLHKICBGIPE_DMCANDEACEJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MLHKICBGIPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLHKICBGIPE_FMGMDIBDOCD_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define MLHKICBGIPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLHKICBGIPE_GLGHPNFEEOH_OFFSET UNITYSDK_OFFSET(0x793020)
#define MLHKICBGIPE_HPHACGIILKE_OFFSET UNITYSDK_OFFSET(0x79E950)
#define MLHKICBGIPE_IHPGLLLNENN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MLHKICBGIPE_IOABMJFCGDL_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define MLHKICBGIPE_IPKKHJFAKPG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MLHKICBGIPE_JDEEJOGFAAJ_OFFSET UNITYSDK_OFFSET(0x79DDF0)
#define MLHKICBGIPE_JGMGGHABAGB_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define MLHKICBGIPE_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x792890)
#define MLHKICBGIPE_LIMNKBIJKFI_OFFSET UNITYSDK_OFFSET(0x7D1A50)
#define MLHKICBGIPE_MIBHCGBFIGH_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define MLHKICBGIPE_NDOIOKNLKJI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MLHKICBGIPE_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define MLHKICBGIPE_PNPMOKPCBMC_OFFSET UNITYSDK_OFFSET(0x7F9E90)
#define MLHKICBGIPE_POMBBGLLAJJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MLHKICBGIPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLHKICBGIPE_TypeDefinitionIndex = 9272;

struct alignas(4) MLHKICBGIPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLHKICBGIPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Boolean LIMNKBIJKFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_LIMNKBIJKFI_OFFSET))(this);
	}

	::System::String* POMBBGLLAJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_POMBBGLLAJJ_OFFSET))(this);
	}

	::System::Boolean FMGMDIBDOCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_FMGMDIBDOCD_OFFSET))(this);
	}

	::System::Int32 DMCANDEACEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_DMCANDEACEJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean BNNGENBHOBD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MLHKICBGIPE_BNNGENBHOBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NDOIOKNLKJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_NDOIOKNLKJI_OFFSET))(this);
	}

	::System::Int32 IOABMJFCGDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_IOABMJFCGDL_OFFSET))(this);
	}

	::System::Int32 HPHACGIILKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_HPHACGIILKE_OFFSET))(this);
	}

	::System::Int32 JGMGGHABAGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_JGMGGHABAGB_OFFSET))(this);
	}

	::System::Boolean MIBHCGBFIGH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MLHKICBGIPE_MIBHCGBFIGH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Int32 CCHEBIMIBNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_CCHEBIMIBNL_OFFSET))(this);
	}

	::System::Int32 GLGHPNFEEOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_GLGHPNFEEOH_OFFSET))(this);
	}

	::System::Int32 BBBNNHHNOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_BBBNNHHNOKB_OFFSET))(this);
	}

	::System::String* CFDENCKENBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_CFDENCKENBK_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_PHGFOEFOAEE_OFFSET))(this);
	}

	/*
	static ::MLHKICBGIPE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MLHKICBGIPE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MLHKICBGIPE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IPKKHJFAKPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_IPKKHJFAKPG_OFFSET))(this);
	}

	::System::String* IHPGLLLNENN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_IHPGLLLNENN_OFFSET))(this);
	}

	::System::Int32 PNPMOKPCBMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_PNPMOKPCBMC_OFFSET))(this);
	}

	/*
	::MLHKICBGIPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLHKICBGIPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLHKICBGIPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JDEEJOGFAAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHKICBGIPE_JDEEJOGFAAJ_OFFSET))(this);
	}
};
