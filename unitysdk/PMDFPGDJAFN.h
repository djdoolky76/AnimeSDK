#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PMDFPGDJAFN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E79DCC0)
#define PMDFPGDJAFN_BCPJNMBPLMD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PMDFPGDJAFN_BFBPKNAPAEM_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define PMDFPGDJAFN_FBMLFLNJABJ_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PMDFPGDJAFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PMDFPGDJAFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMDFPGDJAFN_GKPGKONBLKG_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define PMDFPGDJAFN_ICLPBIJOMNN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PMDFPGDJAFN_ILBMBEFJBLL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PMDFPGDJAFN_JABEJIHKHMH_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PMDFPGDJAFN_LDEKMIBAONN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PMDFPGDJAFN_LGKPOKKMNPG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PMDFPGDJAFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PMDFPGDJAFN_TypeDefinitionIndex = 17744;

struct alignas(4) PMDFPGDJAFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDFPGDJAFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BFBPKNAPAEM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_BFBPKNAPAEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LGKPOKKMNPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_LGKPOKKMNPG_OFFSET))(this);
	}

	::System::String* BCPJNMBPLMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_BCPJNMBPLMD_OFFSET))(this);
	}

	::System::Int32 JABEJIHKHMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_JABEJIHKHMH_OFFSET))(this);
	}

	::System::String* ILBMBEFJBLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_ILBMBEFJBLL_OFFSET))(this);
	}

	::System::Int32 ICLPBIJOMNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_ICLPBIJOMNN_OFFSET))(this);
	}

	/*
	::PMDFPGDJAFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMDFPGDJAFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMDFPGDJAFN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PMDFPGDJAFN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GKPGKONBLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_GKPGKONBLKG_OFFSET))(this);
	}

	::System::Boolean FBMLFLNJABJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_FBMLFLNJABJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LDEKMIBAONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDFPGDJAFN_LDEKMIBAONN_OFFSET))(this);
	}
};
