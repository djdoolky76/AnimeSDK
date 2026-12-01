#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LCOHGMKBKIN_AAHHFAJFIFE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LCOHGMKBKIN_AFLCIBFHOKF_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LCOHGMKBKIN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x178358C0)
#define LCOHGMKBKIN_BCLMFIFGCIF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LCOHGMKBKIN_BKMMMIJEDPI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LCOHGMKBKIN_CMCAHNKHIAK_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LCOHGMKBKIN_FDBHBBDBOHD_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define LCOHGMKBKIN_FEOODMAGIIO_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define LCOHGMKBKIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LCOHGMKBKIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCOHGMKBKIN_GNEOMOIGDFI_OFFSET UNITYSDK_OFFSET(0x79C140)
#define LCOHGMKBKIN_GOCLBAPKJHE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LCOHGMKBKIN_HLBENMCOAPH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LCOHGMKBKIN_IFMEHJMAFGD_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define LCOHGMKBKIN_INIDCLJGFAM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LCOHGMKBKIN_JCPKALPOAEA_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define LCOHGMKBKIN_KCFCNMFAPFE_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LCOHGMKBKIN_KFLBEJCNICE_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define LCOHGMKBKIN_LLBDPFOANOM_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define LCOHGMKBKIN_LOJGMGFHEIK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LCOHGMKBKIN_PNNDPOKJEFE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LCOHGMKBKIN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCOHGMKBKIN_TypeDefinitionIndex = 12159;

struct alignas(4) LCOHGMKBKIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCOHGMKBKIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JCPKALPOAEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_JCPKALPOAEA_OFFSET))(this);
	}

	::System::Int32 GOCLBAPKJHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_GOCLBAPKJHE_OFFSET))(this);
	}

	::System::Boolean IFMEHJMAFGD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_IFMEHJMAFGD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AFLCIBFHOKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_AFLCIBFHOKF_OFFSET))(this);
	}

	::System::String* PNNDPOKJEFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_PNNDPOKJEFE_OFFSET))(this);
	}

	::System::Int32 KCFCNMFAPFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_KCFCNMFAPFE_OFFSET))(this);
	}

	::System::Int32 KFLBEJCNICE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_KFLBEJCNICE_OFFSET))(this);
	}

	/*
	static ::LCOHGMKBKIN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LCOHGMKBKIN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FEOODMAGIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_FEOODMAGIIO_OFFSET))(this);
	}

	::System::String* BCLMFIFGCIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_BCLMFIFGCIF_OFFSET))(this);
	}

	/*
	::LCOHGMKBKIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCOHGMKBKIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNEOMOIGDFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_GNEOMOIGDFI_OFFSET))(this);
	}

	::System::Int32 HLBENMCOAPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_HLBENMCOAPH_OFFSET))(this);
	}

	::System::String* LOJGMGFHEIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_LOJGMGFHEIK_OFFSET))(this);
	}

	::System::String* INIDCLJGFAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_INIDCLJGFAM_OFFSET))(this);
	}

	::System::Int32 BKMMMIJEDPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_BKMMMIJEDPI_OFFSET))(this);
	}

	::System::String* LLBDPFOANOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_LLBDPFOANOM_OFFSET))(this);
	}

	::System::Int32 CMCAHNKHIAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_CMCAHNKHIAK_OFFSET))(this);
	}

	::System::String* AAHHFAJFIFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_AAHHFAJFIFE_OFFSET))(this);
	}

	::System::Int32 FDBHBBDBOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOHGMKBKIN_FDBHBBDBOHD_OFFSET))(this);
	}
};
