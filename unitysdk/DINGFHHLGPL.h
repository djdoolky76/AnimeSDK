#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DINGFHHLGPL_AHODKPIKNOE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DINGFHHLGPL_AIIPFOCCDCC_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define DINGFHHLGPL_BBHBHEMBLHI_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define DINGFHHLGPL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DINGFHHLGPL_BKEHIADMLND_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DINGFHHLGPL_BPDFNCDCOJM_OFFSET UNITYSDK_OFFSET(0x79C060)
#define DINGFHHLGPL_ELBGADLOGLO_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define DINGFHHLGPL_EMHJPPCOOCJ_OFFSET UNITYSDK_OFFSET(0x79C190)
#define DINGFHHLGPL_FGHMPGEDJNK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DINGFHHLGPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DINGFHHLGPL_FLKMFJMPOLO_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define DINGFHHLGPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DINGFHHLGPL_GJFLDAODNKB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DINGFHHLGPL_HFDFKPLKPJN_OFFSET UNITYSDK_OFFSET(0x79F270)
#define DINGFHHLGPL_IBNFLDDNNCF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DINGFHHLGPL_IHGHCFHJNJC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DINGFHHLGPL_KGDLDPFNNPH_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define DINGFHHLGPL_LOFGPEOEOCP_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define DINGFHHLGPL_NNHPKDFHDOI_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DINGFHHLGPL_OCCKGLPPLAN_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define DINGFHHLGPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DINGFHHLGPL_TypeDefinitionIndex = 12989;

struct alignas(4) DINGFHHLGPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DINGFHHLGPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FGHMPGEDJNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_FGHMPGEDJNK_OFFSET))(this);
	}

	::System::String* BKEHIADMLND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_BKEHIADMLND_OFFSET))(this);
	}

	::System::String* AHODKPIKNOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_AHODKPIKNOE_OFFSET))(this);
	}

	::System::Int32 KGDLDPFNNPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_KGDLDPFNNPH_OFFSET))(this);
	}

	::System::Int32 FLKMFJMPOLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_FLKMFJMPOLO_OFFSET))(this);
	}

	::System::Int32 BPDFNCDCOJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_BPDFNCDCOJM_OFFSET))(this);
	}

	::System::Boolean AIIPFOCCDCC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DINGFHHLGPL_AIIPFOCCDCC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DINGFHHLGPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DINGFHHLGPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DINGFHHLGPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ELBGADLOGLO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DINGFHHLGPL_ELBGADLOGLO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LOFGPEOEOCP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DINGFHHLGPL_LOFGPEOEOCP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OCCKGLPPLAN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DINGFHHLGPL_OCCKGLPPLAN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HFDFKPLKPJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_HFDFKPLKPJN_OFFSET))(this);
	}

	::System::String* NNHPKDFHDOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_NNHPKDFHDOI_OFFSET))(this);
	}

	::System::Boolean BBHBHEMBLHI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DINGFHHLGPL_BBHBHEMBLHI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IHGHCFHJNJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_IHGHCFHJNJC_OFFSET))(this);
	}

	::System::Int32 EMHJPPCOOCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_EMHJPPCOOCJ_OFFSET))(this);
	}

	::System::Int32 GJFLDAODNKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_GJFLDAODNKB_OFFSET))(this);
	}

	::System::String* IBNFLDDNNCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINGFHHLGPL_IBNFLDDNNCF_OFFSET))(this);
	}
};
