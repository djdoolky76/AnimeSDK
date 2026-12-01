#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LMMCEPJLEMM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB5E8E0)
#define LMMCEPJLEMM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMMCEPJLEMM_CCFMBPMCOCJ_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define LMMCEPJLEMM_CPGNKGEENDB_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define LMMCEPJLEMM_DAMJHOANBHM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define LMMCEPJLEMM_DFEFLBDBGEC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define LMMCEPJLEMM_DOLHIIAMONM_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LMMCEPJLEMM_EEHEOLNPBON_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define LMMCEPJLEMM_FJGAHGNNDAC_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define LMMCEPJLEMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMMCEPJLEMM_FNBELHBNBME_OFFSET UNITYSDK_OFFSET(0x79BEE0)
#define LMMCEPJLEMM_FPEMPCBDMNB_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define LMMCEPJLEMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMMCEPJLEMM_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LMMCEPJLEMM_HOOLFEHDJFN_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LMMCEPJLEMM_IBBHPLFOPFM_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define LMMCEPJLEMM_JCDIJNBCEDC_OFFSET UNITYSDK_OFFSET(0x7AADC0)
#define LMMCEPJLEMM_JLIBAHFEKMD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LMMCEPJLEMM_JNBGNLNGCNA_OFFSET UNITYSDK_OFFSET(0x7AB150)
#define LMMCEPJLEMM_MMHECOOAPBF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LMMCEPJLEMM_OCAKEGMOGBD_OFFSET UNITYSDK_OFFSET(0x87E3D0)
#define LMMCEPJLEMM_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LMMCEPJLEMM_PFGNFCINEMF_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define LMMCEPJLEMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMMCEPJLEMM_TypeDefinitionIndex = 12428;

struct alignas(4) LMMCEPJLEMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMMCEPJLEMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JNBGNLNGCNA(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_JNBGNLNGCNA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MMHECOOAPBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_MMHECOOAPBF_OFFSET))(this);
	}

	::System::String* DAMJHOANBHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_DAMJHOANBHM_OFFSET))(this);
	}

	::System::Int32 PFGNFCINEMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_PFGNFCINEMF_OFFSET))(this);
	}

	::System::Boolean OCAKEGMOGBD(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_OCAKEGMOGBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JCDIJNBCEDC(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_JCDIJNBCEDC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CPGNKGEENDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_CPGNKGEENDB_OFFSET))(this);
	}

	::System::String* DFEFLBDBGEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_DFEFLBDBGEC_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* IBBHPLFOPFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_IBBHPLFOPFM_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::String* FJGAHGNNDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_FJGAHGNNDAC_OFFSET))(this);
	}

	::System::Int32 CCFMBPMCOCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_CCFMBPMCOCJ_OFFSET))(this);
	}

	::System::Int32 EEHEOLNPBON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_EEHEOLNPBON_OFFSET))(this);
	}

	/*
	static ::LMMCEPJLEMM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMMCEPJLEMM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LMMCEPJLEMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMMCEPJLEMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HOOLFEHDJFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_HOOLFEHDJFN_OFFSET))(this);
	}

	::System::Int32 DOLHIIAMONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_DOLHIIAMONM_OFFSET))(this);
	}

	::System::Int32 FPEMPCBDMNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_FPEMPCBDMNB_OFFSET))(this);
	}

	::System::Boolean FNBELHBNBME(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_FNBELHBNBME_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JLIBAHFEKMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCEPJLEMM_JLIBAHFEKMD_OFFSET))(this);
	}
};
