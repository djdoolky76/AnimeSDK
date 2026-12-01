#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PHOCGCIGKON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0DB690)
#define PHOCGCIGKON_BFLHAFBIKGA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PHOCGCIGKON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PHOCGCIGKON_DOHPMAOICOB_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define PHOCGCIGKON_EJCCIICJOCL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PHOCGCIGKON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHOCGCIGKON_FLICPIMPJKM_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define PHOCGCIGKON_GANJILFDAOA_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define PHOCGCIGKON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHOCGCIGKON_GNKFEGDJCMK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PHOCGCIGKON_IBFMFGGGPIB_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define PHOCGCIGKON_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PHOCGCIGKON_JGCKJDGHENP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PHOCGCIGKON_LJMKMCJBICC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PHOCGCIGKON_LLGBOFHNHKG_OFFSET UNITYSDK_OFFSET(0x79F270)
#define PHOCGCIGKON_LONGGPNKLEK_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define PHOCGCIGKON_NDNKHCJEHLD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PHOCGCIGKON_OILHIMGIIKF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PHOCGCIGKON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHOCGCIGKON_TypeDefinitionIndex = 13554;

struct alignas(4) PHOCGCIGKON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHOCGCIGKON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NDNKHCJEHLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_NDNKHCJEHLD_OFFSET))(this);
	}

	::System::Int32 LLGBOFHNHKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_LLGBOFHNHKG_OFFSET))(this);
	}

	/*
	static ::PHOCGCIGKON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PHOCGCIGKON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PHOCGCIGKON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OILHIMGIIKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_OILHIMGIIKF_OFFSET))(this);
	}

	::System::String* GANJILFDAOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_GANJILFDAOA_OFFSET))(this);
	}

	::System::String* BFLHAFBIKGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_BFLHAFBIKGA_OFFSET))(this);
	}

	::System::Int32 IBFMFGGGPIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_IBFMFGGGPIB_OFFSET))(this);
	}

	::System::String* DOHPMAOICOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_DOHPMAOICOB_OFFSET))(this);
	}

	/*
	::PHOCGCIGKON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHOCGCIGKON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHOCGCIGKON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GNKFEGDJCMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_GNKFEGDJCMK_OFFSET))(this);
	}

	::System::String* LJMKMCJBICC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_LJMKMCJBICC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_IHAPLENGAPN_OFFSET))(this);
	}

	::System::String* EJCCIICJOCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_EJCCIICJOCL_OFFSET))(this);
	}

	::System::Int32 FLICPIMPJKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_FLICPIMPJKM_OFFSET))(this);
	}

	::System::Boolean LONGGPNKLEK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PHOCGCIGKON_LONGGPNKLEK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JGCKJDGHENP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOCGCIGKON_JGCKJDGHENP_OFFSET))(this);
	}
};
