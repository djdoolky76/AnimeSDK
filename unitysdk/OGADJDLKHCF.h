#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OGADJDLKHCF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F7294C0)
#define OGADJDLKHCF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OGADJDLKHCF_CFNIDNABNHL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OGADJDLKHCF_CHGCFIMCDFO_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define OGADJDLKHCF_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define OGADJDLKHCF_EKFNAMNFHNI_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OGADJDLKHCF_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OGADJDLKHCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OGADJDLKHCF_FPKHKGIKANM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OGADJDLKHCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGADJDLKHCF_HAKCCDGJGLK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OGADJDLKHCF_HCPMDAJMPGF_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define OGADJDLKHCF_IFCIDJHLNDE_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define OGADJDLKHCF_JAILPEEPLIA_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define OGADJDLKHCF_KFKHAHLAOIJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OGADJDLKHCF_LPCMJDDKIMA_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define OGADJDLKHCF_PCFAIAIHBGP_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define OGADJDLKHCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OGADJDLKHCF_TypeDefinitionIndex = 10974;

struct alignas(4) OGADJDLKHCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGADJDLKHCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PCFAIAIHBGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_PCFAIAIHBGP_OFFSET))(this);
	}

	/*
	::OGADJDLKHCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGADJDLKHCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGADJDLKHCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 LPCMJDDKIMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_LPCMJDDKIMA_OFFSET))(this);
	}

	/*
	static ::OGADJDLKHCF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OGADJDLKHCF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OGADJDLKHCF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KFKHAHLAOIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_KFKHAHLAOIJ_OFFSET))(this);
	}

	::System::Boolean CHGCFIMCDFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_CHGCFIMCDFO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IFCIDJHLNDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_IFCIDJHLNDE_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_FAPABBJBLJK_OFFSET))(this);
	}

	::System::Int32 EKFNAMNFHNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_EKFNAMNFHNI_OFFSET))(this);
	}

	::System::String* JAILPEEPLIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_JAILPEEPLIA_OFFSET))(this);
	}

	::System::String* CFNIDNABNHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_CFNIDNABNHL_OFFSET))(this);
	}

	::System::Int32 FPKHKGIKANM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_FPKHKGIKANM_OFFSET))(this);
	}

	::System::Boolean HCPMDAJMPGF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OGADJDLKHCF_HCPMDAJMPGF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HAKCCDGJGLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADJDLKHCF_HAKCCDGJGLK_OFFSET))(this);
	}
};
