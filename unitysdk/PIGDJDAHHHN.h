#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PIGDJDAHHHN_AANEMPKDIFG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define PIGDJDAHHHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C65DA0)
#define PIGDJDAHHHN_BBPIBGAIHFN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PIGDJDAHHHN_BNCKONOKHKI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PIGDJDAHHHN_CNHDGOKKLPL_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PIGDJDAHHHN_DNDIEBOHIKL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PIGDJDAHHHN_DNPEHNGIJOG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PIGDJDAHHHN_EKNHLPJNAIG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define PIGDJDAHHHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIGDJDAHHHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIGDJDAHHHN_GGNJHJKGAGG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PIGDJDAHHHN_GIDMNCHFCGL_OFFSET UNITYSDK_OFFSET(0x79F270)
#define PIGDJDAHHHN_HGDJEEHDHBC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PIGDJDAHHHN_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIGDJDAHHHN_IEENGGFAMBJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PIGDJDAHHHN_JJEDGCOGBFE_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define PIGDJDAHHHN_JNPEPOFKBJE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PIGDJDAHHHN_KIFJIBNOJNB_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define PIGDJDAHHHN_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PIGDJDAHHHN_NMPBLFGBBOL_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define PIGDJDAHHHN_OLGOPMBGEDL_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define PIGDJDAHHHN_PENHGCCHGKP_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PIGDJDAHHHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIGDJDAHHHN_TypeDefinitionIndex = 10295;

struct alignas(4) PIGDJDAHHHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIGDJDAHHHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PENHGCCHGKP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_PENHGCCHGKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AANEMPKDIFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_AANEMPKDIFG_OFFSET))(this);
	}

	::System::String* DNDIEBOHIKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_DNDIEBOHIKL_OFFSET))(this);
	}

	/*
	::PIGDJDAHHHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIGDJDAHHHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIGDJDAHHHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIGDJDAHHHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HGDJEEHDHBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_HGDJEEHDHBC_OFFSET))(this);
	}

	::System::Boolean NMPBLFGBBOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_NMPBLFGBBOL_OFFSET))(this);
	}

	::System::Int32 GIDMNCHFCGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_GIDMNCHFCGL_OFFSET))(this);
	}

	::System::Int32 BBPIBGAIHFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_BBPIBGAIHFN_OFFSET))(this);
	}

	::System::String* BNCKONOKHKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_BNCKONOKHKI_OFFSET))(this);
	}

	::System::String* JNPEPOFKBJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_JNPEPOFKBJE_OFFSET))(this);
	}

	::System::Int32 CNHDGOKKLPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_CNHDGOKKLPL_OFFSET))(this);
	}

	::System::Int32 OLGOPMBGEDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_OLGOPMBGEDL_OFFSET))(this);
	}

	::System::Int32 EKNHLPJNAIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_EKNHLPJNAIG_OFFSET))(this);
	}

	::System::Int32 DNPEHNGIJOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_DNPEHNGIJOG_OFFSET))(this);
	}

	::System::Int32 GGNJHJKGAGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_GGNJHJKGAGG_OFFSET))(this);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::Boolean KIFJIBNOJNB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_KIFJIBNOJNB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IEENGGFAMBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_IEENGGFAMBJ_OFFSET))(this);
	}

	::System::Boolean JJEDGCOGBFE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_JJEDGCOGBFE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGDJDAHHHN_MMDJBEMIPDJ_OFFSET))(this);
	}
};
