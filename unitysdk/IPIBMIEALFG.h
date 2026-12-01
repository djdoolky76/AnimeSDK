#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IPIBMIEALFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18245080)
#define IPIBMIEALFG_BKPAFIKDNNA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IPIBMIEALFG_BLDBDJJGMED_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IPIBMIEALFG_CLGJDJNGHJH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IPIBMIEALFG_EEFPNPCLMMP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IPIBMIEALFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPIBMIEALFG_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IPIBMIEALFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPIBMIEALFG_IPOOEKLGHAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IPIBMIEALFG_JJIBCCBMMHD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPIBMIEALFG_KIICPACNAGH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IPIBMIEALFG_LAENDBEHGOF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IPIBMIEALFG_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x796130)
#define IPIBMIEALFG_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define IPIBMIEALFG_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IPIBMIEALFG_PGMNKNEANAE_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define IPIBMIEALFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPIBMIEALFG_TypeDefinitionIndex = 9261;

struct alignas(4) IPIBMIEALFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPIBMIEALFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IPIBMIEALFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IPIBMIEALFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IPIBMIEALFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BLDBDJJGMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_BLDBDJJGMED_OFFSET))(this);
	}

	::System::Int32 LAENDBEHGOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_LAENDBEHGOF_OFFSET))(this);
	}

	::System::Int32 CLGJDJNGHJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_CLGJDJNGHJH_OFFSET))(this);
	}

	::System::String* KIICPACNAGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_KIICPACNAGH_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_GCELPMEDENF_OFFSET))(this);
	}

	::System::String* BKPAFIKDNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_BKPAFIKDNNA_OFFSET))(this);
	}

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::String* PGMNKNEANAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_PGMNKNEANAE_OFFSET))(this);
	}

	::System::String* IPOOEKLGHAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_IPOOEKLGHAG_OFFSET))(this);
	}

	::System::Int32 EEFPNPCLMMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_EEFPNPCLMMP_OFFSET))(this);
	}

	/*
	::IPIBMIEALFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPIBMIEALFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPIBMIEALFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 JJIBCCBMMHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_JJIBCCBMMHD_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBMIEALFG_PBNLNLFPBHJ_OFFSET))(this);
	}
};
