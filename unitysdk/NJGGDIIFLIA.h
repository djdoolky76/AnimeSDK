#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJGGDIIFLIA_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79E330)
#define NJGGDIIFLIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F148790)
#define NJGGDIIFLIA_BJIOFNCBKCH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NJGGDIIFLIA_CAFEPDKMDMH_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define NJGGDIIFLIA_CJAGJDLEMMB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NJGGDIIFLIA_DLLFPGGGDNB_OFFSET UNITYSDK_OFFSET(0x796130)
#define NJGGDIIFLIA_FEFGBKPGAIA_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define NJGGDIIFLIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJGGDIIFLIA_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJGGDIIFLIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJGGDIIFLIA_GGLPOPGILGK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define NJGGDIIFLIA_GIEHADGDHAE_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define NJGGDIIFLIA_HEBGOOEMLCE_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define NJGGDIIFLIA_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NJGGDIIFLIA_IPBDMOHIOPM_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define NJGGDIIFLIA_JGHKAAHLGPI_OFFSET UNITYSDK_OFFSET(0x79F780)
#define NJGGDIIFLIA_LFMGJKLCEDP_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define NJGGDIIFLIA_MAENBNBIEIG_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define NJGGDIIFLIA_MDOMHBEOMAJ_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define NJGGDIIFLIA_OMJIFOOIPCF_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define NJGGDIIFLIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJGGDIIFLIA_TypeDefinitionIndex = 15618;

struct alignas(4) NJGGDIIFLIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJGGDIIFLIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	static ::NJGGDIIFLIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJGGDIIFLIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LFMGJKLCEDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_LFMGJKLCEDP_OFFSET))(this);
	}

	::System::String* GGLPOPGILGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_GGLPOPGILGK_OFFSET))(this);
	}

	::System::Boolean IPBDMOHIOPM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_IPBDMOHIOPM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HEBGOOEMLCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_HEBGOOEMLCE_OFFSET))(this);
	}

	::System::Int32 CJAGJDLEMMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_CJAGJDLEMMB_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_AECBDNDAOJG_OFFSET))(this);
	}

	::System::String* GIEHADGDHAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_GIEHADGDHAE_OFFSET))(this);
	}

	::System::Int32 JGHKAAHLGPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_JGHKAAHLGPI_OFFSET))(this);
	}

	::System::Boolean FEFGBKPGAIA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_FEFGBKPGAIA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OMJIFOOIPCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_OMJIFOOIPCF_OFFSET))(this);
	}

	::System::Int32 DLLFPGGGDNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_DLLFPGGGDNB_OFFSET))(this);
	}

	::System::Boolean MAENBNBIEIG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_MAENBNBIEIG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MDOMHBEOMAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_MDOMHBEOMAJ_OFFSET))(this);
	}

	/*
	::NJGGDIIFLIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJGGDIIFLIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* CAFEPDKMDMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_CAFEPDKMDMH_OFFSET))(this);
	}

	::System::String* BJIOFNCBKCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGGDIIFLIA_BJIOFNCBKCH_OFFSET))(this);
	}
};
