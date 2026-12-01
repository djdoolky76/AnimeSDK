#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MBDLPDFHOFI_ABKFIGOFLCN_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define MBDLPDFHOFI_AMBLIHCOEIA_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define MBDLPDFHOFI_BNJCEPDFKFP_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define MBDLPDFHOFI_BNLCMAPOOHO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBDLPDFHOFI_CAELFOHNANM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MBDLPDFHOFI_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x797F10)
#define MBDLPDFHOFI_CPMJBEANPJF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MBDLPDFHOFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBDLPDFHOFI_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MBDLPDFHOFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBDLPDFHOFI_GPAONDDIBLE_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define MBDLPDFHOFI_HGEGLJOPCNP_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MBDLPDFHOFI_KDFHEFDLHHC_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define MBDLPDFHOFI_LPNHJCGBPJP_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define MBDLPDFHOFI_MCIKINAHHBG_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define MBDLPDFHOFI_MKOIFDIPMCG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define MBDLPDFHOFI_NABPPEPINNG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MBDLPDFHOFI_NFBPNCNMMCF_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define MBDLPDFHOFI_OJCNNAIPFJH_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define MBDLPDFHOFI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBDLPDFHOFI_TypeDefinitionIndex = 16740;

struct alignas(4) MBDLPDFHOFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDLPDFHOFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MKOIFDIPMCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_MKOIFDIPMCG_OFFSET))(this);
	}

	::System::Int32 OJCNNAIPFJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_OJCNNAIPFJH_OFFSET))(this);
	}

	/*
	::MBDLPDFHOFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBDLPDFHOFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean AMBLIHCOEIA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_AMBLIHCOEIA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CPMJBEANPJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_CPMJBEANPJF_OFFSET))(this);
	}

	::System::Boolean KDFHEFDLHHC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_KDFHEFDLHHC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean ABKFIGOFLCN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_ABKFIGOFLCN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BNLCMAPOOHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_BNLCMAPOOHO_OFFSET))(this);
	}

	::System::Int32 GPAONDDIBLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_GPAONDDIBLE_OFFSET))(this);
	}

	::System::Boolean NABPPEPINNG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_NABPPEPINNG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NFBPNCNMMCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_NFBPNCNMMCF_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 BNJCEPDFKFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_BNJCEPDFKFP_OFFSET))(this);
	}

	::System::Int32 CAELFOHNANM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_CAELFOHNANM_OFFSET))(this);
	}

	::System::Int32 LPNHJCGBPJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_LPNHJCGBPJP_OFFSET))(this);
	}

	::System::Boolean MCIKINAHHBG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_MCIKINAHHBG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 HGEGLJOPCNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDLPDFHOFI_HGEGLJOPCNP_OFFSET))(this);
	}
};
