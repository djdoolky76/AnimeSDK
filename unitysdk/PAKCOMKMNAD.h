#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PAKCOMKMNAD_AFAHODHHNOJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PAKCOMKMNAD_AFLCIBFHOKF_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define PAKCOMKMNAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1809DA00)
#define PAKCOMKMNAD_CMAGIANDLEP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PAKCOMKMNAD_CMCAHNKHIAK_OFFSET UNITYSDK_OFFSET(0x79F730)
#define PAKCOMKMNAD_DEDIGFIMEOL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PAKCOMKMNAD_FDBLCJOCFHE_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define PAKCOMKMNAD_FEINLJGHIMP_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define PAKCOMKMNAD_FEOODMAGIIO_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define PAKCOMKMNAD_FGMKKCHDPPJ_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define PAKCOMKMNAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PAKCOMKMNAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAKCOMKMNAD_GNEOMOIGDFI_OFFSET UNITYSDK_OFFSET(0x79C140)
#define PAKCOMKMNAD_HGKACBMGPMA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PAKCOMKMNAD_LDDKNDCPIKI_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PAKCOMKMNAD_LKGOJLKNLAL_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define PAKCOMKMNAD_OBIJJEFFAAH_OFFSET UNITYSDK_OFFSET(0x796540)
#define PAKCOMKMNAD_PFBBMMCAEGM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PAKCOMKMNAD_PFINLCLLCKG_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define PAKCOMKMNAD_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define PAKCOMKMNAD_PNEOGJICILF_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define PAKCOMKMNAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PAKCOMKMNAD_TypeDefinitionIndex = 14607;

struct alignas(4) PAKCOMKMNAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKCOMKMNAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFLCIBFHOKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_AFLCIBFHOKF_OFFSET))(this);
	}

	/*
	::PAKCOMKMNAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAKCOMKMNAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 HGKACBMGPMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_HGKACBMGPMA_OFFSET))(this);
	}

	::System::Int32 GNEOMOIGDFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_GNEOMOIGDFI_OFFSET))(this);
	}

	::System::String* PFBBMMCAEGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_PFBBMMCAEGM_OFFSET))(this);
	}

	::System::Int32 AFAHODHHNOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_AFAHODHHNOJ_OFFSET))(this);
	}

	::System::String* FEINLJGHIMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_FEINLJGHIMP_OFFSET))(this);
	}

	::System::String* OBIJJEFFAAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_OBIJJEFFAAH_OFFSET))(this);
	}

	::System::String* PNEOGJICILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_PNEOGJICILF_OFFSET))(this);
	}

	::System::Int32 LKGOJLKNLAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_LKGOJLKNLAL_OFFSET))(this);
	}

	/*
	static ::PAKCOMKMNAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PAKCOMKMNAD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FDBLCJOCFHE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_FDBLCJOCFHE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CMCAHNKHIAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_CMCAHNKHIAK_OFFSET))(this);
	}

	::System::Int32 PFINLCLLCKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_PFINLCLLCKG_OFFSET))(this);
	}

	::System::String* LDDKNDCPIKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_LDDKNDCPIKI_OFFSET))(this);
	}

	::System::Int32 CMAGIANDLEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_CMAGIANDLEP_OFFSET))(this);
	}

	::System::Int32 FEOODMAGIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_FEOODMAGIIO_OFFSET))(this);
	}

	::System::String* DEDIGFIMEOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_DEDIGFIMEOL_OFFSET))(this);
	}

	::System::String* FGMKKCHDPPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCOMKMNAD_FGMKKCHDPPJ_OFFSET))(this);
	}
};
