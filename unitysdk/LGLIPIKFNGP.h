#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LGLIPIKFNGP_AADJFEECIHC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LGLIPIKFNGP_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LGLIPIKFNGP_AOIBOOOHFIG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGLIPIKFNGP_CGMJGCNKLAJ_OFFSET UNITYSDK_OFFSET(0x79C140)
#define LGLIPIKFNGP_CHDAAGANAPA_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define LGLIPIKFNGP_DEGLDJHAPML_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define LGLIPIKFNGP_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LGLIPIKFNGP_EGBLKHCMCPG_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define LGLIPIKFNGP_EGDPJHEJMCB_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define LGLIPIKFNGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGLIPIKFNGP_FKKLJEJHEMD_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LGLIPIKFNGP_FLNHAKJOAEF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LGLIPIKFNGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGLIPIKFNGP_IDBEJOGLCAH_OFFSET UNITYSDK_OFFSET(0x7A00A0)
#define LGLIPIKFNGP_IPPAGKFNDBI_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define LGLIPIKFNGP_KAMPFKGIOFH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LGLIPIKFNGP_KFAKDLDBHCJ_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define LGLIPIKFNGP_KIHHJBJMJOH_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define LGLIPIKFNGP_MFEGGHHNABA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LGLIPIKFNGP_PEKHLDOPANO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LGLIPIKFNGP_PMBNMIHLNMK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LGLIPIKFNGP_PNEBIMJIMNL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LGLIPIKFNGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGLIPIKFNGP_TypeDefinitionIndex = 18006;

struct alignas(4) LGLIPIKFNGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGLIPIKFNGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EGDPJHEJMCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_EGDPJHEJMCB_OFFSET))(this);
	}

	::System::Int32 CHDAAGANAPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_CHDAAGANAPA_OFFSET))(this);
	}

	::System::Boolean KIHHJBJMJOH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_KIHHJBJMJOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KAMPFKGIOFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_KAMPFKGIOFH_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 DEGLDJHAPML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_DEGLDJHAPML_OFFSET))(this);
	}

	::System::Int32 FLNHAKJOAEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_FLNHAKJOAEF_OFFSET))(this);
	}

	::System::Int32 MFEGGHHNABA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_MFEGGHHNABA_OFFSET))(this);
	}

	::System::String* PMBNMIHLNMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_PMBNMIHLNMK_OFFSET))(this);
	}

	/*
	::LGLIPIKFNGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGLIPIKFNGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CGMJGCNKLAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_CGMJGCNKLAJ_OFFSET))(this);
	}

	::System::String* PNEBIMJIMNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_PNEBIMJIMNL_OFFSET))(this);
	}

	::System::Int32 AOIBOOOHFIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_AOIBOOOHFIG_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_EAPEOEIOOPN_OFFSET))(this);
	}

	::System::String* PEKHLDOPANO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_PEKHLDOPANO_OFFSET))(this);
	}

	::System::String* KFAKDLDBHCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_KFAKDLDBHCJ_OFFSET))(this);
	}

	::System::Int32 FKKLJEJHEMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_FKKLJEJHEMD_OFFSET))(this);
	}

	::System::Int32 EGBLKHCMCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_EGBLKHCMCPG_OFFSET))(this);
	}

	::System::Boolean IDBEJOGLCAH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_IDBEJOGLCAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IPPAGKFNDBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_IPPAGKFNDBI_OFFSET))(this);
	}

	::System::String* AADJFEECIHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLIPIKFNGP_AADJFEECIHC_OFFSET))(this);
	}
};
