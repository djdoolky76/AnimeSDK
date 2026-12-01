#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EINFPLHNALA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19357A40)
#define EINFPLHNALA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EINFPLHNALA_BMCPNHLHGPJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define EINFPLHNALA_CDNIJIGIPDI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EINFPLHNALA_CLHBILJPLKP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EINFPLHNALA_DNCGIKKNBLF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EINFPLHNALA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EINFPLHNALA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EINFPLHNALA_HIFOHEAKAKK_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define EINFPLHNALA_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EINFPLHNALA_IDGJKGOEBGJ_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EINFPLHNALA_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EINFPLHNALA_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EINFPLHNALA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EINFPLHNALA_LKMMDLCCMFL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EINFPLHNALA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EINFPLHNALA_TypeDefinitionIndex = 12381;

struct alignas(4) EINFPLHNALA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EINFPLHNALA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_HKGMPNJOBCH_OFFSET))(this);
	}

	::System::Boolean HIFOHEAKAKK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EINFPLHNALA_HIFOHEAKAKK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LKMMDLCCMFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_LKMMDLCCMFL_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_IPKLOLHGFAL_OFFSET))(this);
	}

	/*
	::EINFPLHNALA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EINFPLHNALA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EINFPLHNALA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EINFPLHNALA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EINFPLHNALA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EINFPLHNALA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DNCGIKKNBLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_DNCGIKKNBLF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 IDGJKGOEBGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_IDGJKGOEBGJ_OFFSET))(this);
	}

	::System::String* CLHBILJPLKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_CLHBILJPLKP_OFFSET))(this);
	}

	::System::String* CDNIJIGIPDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_CDNIJIGIPDI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BMCPNHLHGPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EINFPLHNALA_BMCPNHLHGPJ_OFFSET))(this);
	}
};
