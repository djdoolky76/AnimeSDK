#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GKPCEFMCNOD_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define GKPCEFMCNOD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FAEE30)
#define GKPCEFMCNOD_BFLPKCJJCLA_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define GKPCEFMCNOD_BGJHIBNNBAJ_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define GKPCEFMCNOD_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKPCEFMCNOD_CEKCLGDPFJK_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define GKPCEFMCNOD_DICCCCKGGDG_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define GKPCEFMCNOD_ELENKDNNEFM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GKPCEFMCNOD_FEBEFACHJOL_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define GKPCEFMCNOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKPCEFMCNOD_FLAHGIJBJAO_OFFSET UNITYSDK_OFFSET(0x79F610)
#define GKPCEFMCNOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKPCEFMCNOD_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define GKPCEFMCNOD_HMJGKINHBLH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GKPCEFMCNOD_IOGBJOMLIHC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GKPCEFMCNOD_KBLAMAHBNMA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GKPCEFMCNOD_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GKPCEFMCNOD_NBFCKHODMCN_OFFSET UNITYSDK_OFFSET(0x796130)
#define GKPCEFMCNOD_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define GKPCEFMCNOD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKPCEFMCNOD_TypeDefinitionIndex = 13729;

struct alignas(4) GKPCEFMCNOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPCEFMCNOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CEKCLGDPFJK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_CEKCLGDPFJK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IOGBJOMLIHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_IOGBJOMLIHC_OFFSET))(this);
	}

	/*
	static ::GKPCEFMCNOD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GKPCEFMCNOD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 BGJHIBNNBAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_BGJHIBNNBAJ_OFFSET))(this);
	}

	::System::Int32 HMJGKINHBLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_HMJGKINHBLH_OFFSET))(this);
	}

	::System::Int32 ELENKDNNEFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_ELENKDNNEFM_OFFSET))(this);
	}

	::System::Int32 DICCCCKGGDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_DICCCCKGGDG_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_AHOFIIFJOIG_OFFSET))(this);
	}

	::System::String* FEBEFACHJOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_FEBEFACHJOL_OFFSET))(this);
	}

	::System::Int32 FLAHGIJBJAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_FLAHGIJBJAO_OFFSET))(this);
	}

	::System::Int32 NBFCKHODMCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_NBFCKHODMCN_OFFSET))(this);
	}

	::System::Int32 KBLAMAHBNMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_KBLAMAHBNMA_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_KNJDNDKOMCB_OFFSET))(this);
	}

	/*
	::GKPCEFMCNOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPCEFMCNOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BFLPKCJJCLA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GKPCEFMCNOD_BFLPKCJJCLA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
