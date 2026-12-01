#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ACBKOGNIDBB_ABMFLHAJFJG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ACBKOGNIDBB_AIKIFFIDOME_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ACBKOGNIDBB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15271020)
#define ACBKOGNIDBB_AMGIFLLKLPO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define ACBKOGNIDBB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ACBKOGNIDBB_BKLALCGNDHE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ACBKOGNIDBB_EKICGKDJIJO_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define ACBKOGNIDBB_FDIELLCLAGJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define ACBKOGNIDBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ACBKOGNIDBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACBKOGNIDBB_HJKFJGFGFOJ_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define ACBKOGNIDBB_IADKJAFMLFO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ACBKOGNIDBB_IKJBHOKFOGK_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define ACBKOGNIDBB_JFLLIKHGDLG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ACBKOGNIDBB_JJJHDIHHIID_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define ACBKOGNIDBB_LEMPIBHDKBM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ACBKOGNIDBB_MHBLBPJDNAP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ACBKOGNIDBB_NGDDDNGJGAE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ACBKOGNIDBB_NKLLLGPOOFG_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define ACBKOGNIDBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ACBKOGNIDBB_TypeDefinitionIndex = 16070;

struct alignas(4) ACBKOGNIDBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACBKOGNIDBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MHBLBPJDNAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_MHBLBPJDNAP_OFFSET))(this);
	}

	::System::String* AMGIFLLKLPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_AMGIFLLKLPO_OFFSET))(this);
	}

	::System::String* ABMFLHAJFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_ABMFLHAJFJG_OFFSET))(this);
	}

	/*
	::ACBKOGNIDBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACBKOGNIDBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* BKLALCGNDHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_BKLALCGNDHE_OFFSET))(this);
	}

	::System::String* HJKFJGFGFOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_HJKFJGFGFOJ_OFFSET))(this);
	}

	::System::String* FDIELLCLAGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_FDIELLCLAGJ_OFFSET))(this);
	}

	::System::String* AIKIFFIDOME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_AIKIFFIDOME_OFFSET))(this);
	}

	::System::String* IADKJAFMLFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_IADKJAFMLFO_OFFSET))(this);
	}

	::System::String* JFLLIKHGDLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_JFLLIKHGDLG_OFFSET))(this);
	}

	::System::Boolean JJJHDIHHIID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_JJJHDIHHIID_OFFSET))(this);
	}

	::System::String* NGDDDNGJGAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_NGDDDNGJGAE_OFFSET))(this);
	}

	::System::String* EKICGKDJIJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_EKICGKDJIJO_OFFSET))(this);
	}

	::System::String* IKJBHOKFOGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_IKJBHOKFOGK_OFFSET))(this);
	}

	::System::Boolean NKLLLGPOOFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_NKLLLGPOOFG_OFFSET))(this);
	}

	/*
	static ::ACBKOGNIDBB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ACBKOGNIDBB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LEMPIBHDKBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBKOGNIDBB_LEMPIBHDKBM_OFFSET))(this);
	}
};
