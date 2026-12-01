#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEMDLGMGHOC_AGHBNODILEA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define OEMDLGMGHOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB898A0)
#define OEMDLGMGHOC_AMMBJAGBNHK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEMDLGMGHOC_BLCNMCJFEKC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OEMDLGMGHOC_CPFIAMELDGK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OEMDLGMGHOC_DEDMONBFMNF_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OEMDLGMGHOC_FGJKEFCMBHM_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OEMDLGMGHOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEMDLGMGHOC_GAPFNEPOCOA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OEMDLGMGHOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEMDLGMGHOC_JPJEBAPDAJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OEMDLGMGHOC_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OEMDLGMGHOC_OAPDIEBKEPL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OEMDLGMGHOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEMDLGMGHOC_TypeDefinitionIndex = 16240;

struct alignas(4) OEMDLGMGHOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEMDLGMGHOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AGHBNODILEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_AGHBNODILEA_OFFSET))(this);
	}

	::System::Boolean DEDMONBFMNF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_DEDMONBFMNF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JPJEBAPDAJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_JPJEBAPDAJD_OFFSET))(this);
	}

	/*
	static ::OEMDLGMGHOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEMDLGMGHOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OEMDLGMGHOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEMDLGMGHOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CPFIAMELDGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_CPFIAMELDGK_OFFSET))(this);
	}

	::System::String* GAPFNEPOCOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_GAPFNEPOCOA_OFFSET))(this);
	}

	::System::Int32 FGJKEFCMBHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_FGJKEFCMBHM_OFFSET))(this);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_NLFLNGALDMJ_OFFSET))(this);
	}

	::System::Int32 BLCNMCJFEKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_BLCNMCJFEKC_OFFSET))(this);
	}

	::System::Int32 OAPDIEBKEPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_OAPDIEBKEPL_OFFSET))(this);
	}

	::System::Int32 AMMBJAGBNHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMDLGMGHOC_AMMBJAGBNHK_OFFSET))(this);
	}
};
