#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBODMBOIODI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529B4C0)
#define EBODMBOIODI_BJFKGBJIGIL_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define EBODMBOIODI_CAOCNKPOLCL_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define EBODMBOIODI_EPGNFFFABFL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EBODMBOIODI_FCLKHGGAPGM_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define EBODMBOIODI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBODMBOIODI_FNJFEOGGEFK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EBODMBOIODI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBODMBOIODI_IOKOOHLKMIH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define EBODMBOIODI_JCDPLPHOIDG_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define EBODMBOIODI_KOKKPKLDIDJ_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define EBODMBOIODI_LALKCPGDAMP_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define EBODMBOIODI_LGANCNJFFGK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EBODMBOIODI_NBLCPHDGJIK_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define EBODMBOIODI_NNPCMMGEOFJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EBODMBOIODI_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBODMBOIODI_PMDEEOMLJJI_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define EBODMBOIODI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBODMBOIODI_TypeDefinitionIndex = 11411;

struct alignas(4) EBODMBOIODI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBODMBOIODI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_OIIGAGPKCBK_OFFSET))(this);
	}

	::System::String* EPGNFFFABFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_EPGNFFFABFL_OFFSET))(this);
	}

	::System::String* KOKKPKLDIDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_KOKKPKLDIDJ_OFFSET))(this);
	}

	::System::Int32 CAOCNKPOLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_CAOCNKPOLCL_OFFSET))(this);
	}

	::System::String* IOKOOHLKMIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_IOKOOHLKMIH_OFFSET))(this);
	}

	::System::Boolean NBLCPHDGJIK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EBODMBOIODI_NBLCPHDGJIK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FNJFEOGGEFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_FNJFEOGGEFK_OFFSET))(this);
	}

	::System::Int32 NNPCMMGEOFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_NNPCMMGEOFJ_OFFSET))(this);
	}

	::System::String* LGANCNJFFGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_LGANCNJFFGK_OFFSET))(this);
	}

	::System::String* FCLKHGGAPGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_FCLKHGGAPGM_OFFSET))(this);
	}

	/*
	static ::EBODMBOIODI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBODMBOIODI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBODMBOIODI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::EBODMBOIODI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBODMBOIODI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBODMBOIODI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BJFKGBJIGIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_BJFKGBJIGIL_OFFSET))(this);
	}

	::System::String* PMDEEOMLJJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_PMDEEOMLJJI_OFFSET))(this);
	}

	::System::String* LALKCPGDAMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBODMBOIODI_LALKCPGDAMP_OFFSET))(this);
	}

	::System::Boolean JCDPLPHOIDG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EBODMBOIODI_JCDPLPHOIDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
