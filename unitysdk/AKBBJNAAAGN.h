#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKBBJNAAAGN_AJLMGHAKJGP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKBBJNAAAGN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174CC530)
#define AKBBJNAAAGN_ECEHHAOBKIF_OFFSET UNITYSDK_OFFSET(0x822C70)
#define AKBBJNAAAGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKBBJNAAAGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKBBJNAAAGN_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AKBBJNAAAGN_HJEENBMGGPE_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define AKBBJNAAAGN_LNAJAMIMHEG_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define AKBBJNAAAGN_MMMFPIMEECN_OFFSET UNITYSDK_OFFSET(0x79F410)
#define AKBBJNAAAGN_MNHALCMGFIM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define AKBBJNAAAGN_NBEHKOPDGID_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define AKBBJNAAAGN_NKMKPDOMMIK_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define AKBBJNAAAGN_ODMNFPLBAOD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AKBBJNAAAGN_OFLDFMBBMKA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AKBBJNAAAGN_OGJBJLJDFOL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AKBBJNAAAGN_PFDFPNPBOAJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define AKBBJNAAAGN_PKJMABDEFLH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AKBBJNAAAGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKBBJNAAAGN_TypeDefinitionIndex = 17582;

struct alignas(4) AKBBJNAAAGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBBJNAAAGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OGJBJLJDFOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_OGJBJLJDFOL_OFFSET))(this);
	}

	::System::Int32 PFDFPNPBOAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_PFDFPNPBOAJ_OFFSET))(this);
	}

	/*
	::AKBBJNAAAGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKBBJNAAAGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MNHALCMGFIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_MNHALCMGFIM_OFFSET))(this);
	}

	::System::Int32 PKJMABDEFLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_PKJMABDEFLH_OFFSET))(this);
	}

	::System::Boolean ECEHHAOBKIF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_ECEHHAOBKIF_OFFSET))(this);
	}

	::System::Boolean NKMKPDOMMIK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_NKMKPDOMMIK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MMMFPIMEECN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_MMMFPIMEECN_OFFSET))(this);
	}

	::System::String* NBEHKOPDGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_NBEHKOPDGID_OFFSET))(this);
	}

	::System::Int32 ODMNFPLBAOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_ODMNFPLBAOD_OFFSET))(this);
	}

	::System::Int32 AJLMGHAKJGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_AJLMGHAKJGP_OFFSET))(this);
	}

	::System::Boolean HJEENBMGGPE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_HJEENBMGGPE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AKBBJNAAAGN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKBBJNAAAGN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OFLDFMBBMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_OFLDFMBBMKA_OFFSET))(this);
	}

	::System::Int32 LNAJAMIMHEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_LNAJAMIMHEG_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBBJNAAAGN_HABMNJBCMPD_OFFSET))(this);
	}
};
