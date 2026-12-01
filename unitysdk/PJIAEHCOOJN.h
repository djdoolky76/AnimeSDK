#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PJIAEHCOOJN_AJBAGMGPNII_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define PJIAEHCOOJN_AJPPOCFDEPM_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PJIAEHCOOJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB98800)
#define PJIAEHCOOJN_APIKOFEDBNO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PJIAEHCOOJN_BOAHPPIMDEN_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define PJIAEHCOOJN_CEOJNNCGBDB_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define PJIAEHCOOJN_CIPPJBIJCPO_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define PJIAEHCOOJN_CKNFFADEOOD_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define PJIAEHCOOJN_DEMIFIACCBF_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PJIAEHCOOJN_DMPPKKDHPOI_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PJIAEHCOOJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJIAEHCOOJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJIAEHCOOJN_GGMMJOIHHND_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define PJIAEHCOOJN_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJIAEHCOOJN_JCLOKBLIFBE_OFFSET UNITYSDK_OFFSET(0x796540)
#define PJIAEHCOOJN_JLPNGKHBNBN_OFFSET UNITYSDK_OFFSET(0x79F730)
#define PJIAEHCOOJN_KAIKPBKMMPM_OFFSET UNITYSDK_OFFSET(0x792890)
#define PJIAEHCOOJN_KEMPJEINBAC_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define PJIAEHCOOJN_MNIADPDOMGB_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define PJIAEHCOOJN_MNMPEHGKMHI_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define PJIAEHCOOJN_OOIBNIJDFFL_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define PJIAEHCOOJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJIAEHCOOJN_TypeDefinitionIndex = 12798;

struct alignas(4) PJIAEHCOOJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJIAEHCOOJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::PJIAEHCOOJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJIAEHCOOJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JCLOKBLIFBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_JCLOKBLIFBE_OFFSET))(this);
	}

	::System::String* APIKOFEDBNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_APIKOFEDBNO_OFFSET))(this);
	}

	::System::Int32 KAIKPBKMMPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_KAIKPBKMMPM_OFFSET))(this);
	}

	/*
	static ::PJIAEHCOOJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJIAEHCOOJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MNIADPDOMGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_MNIADPDOMGB_OFFSET))(this);
	}

	::System::String* CIPPJBIJCPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_CIPPJBIJCPO_OFFSET))(this);
	}

	::System::Int32 AJPPOCFDEPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_AJPPOCFDEPM_OFFSET))(this);
	}

	::System::Boolean DEMIFIACCBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_DEMIFIACCBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KEMPJEINBAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_KEMPJEINBAC_OFFSET))(this);
	}

	::System::Int32 GGMMJOIHHND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_GGMMJOIHHND_OFFSET))(this);
	}

	::System::Int32 JLPNGKHBNBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_JLPNGKHBNBN_OFFSET))(this);
	}

	::System::Int32 CEOJNNCGBDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_CEOJNNCGBDB_OFFSET))(this);
	}

	::System::String* AJBAGMGPNII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_AJBAGMGPNII_OFFSET))(this);
	}

	::System::Int32 CKNFFADEOOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_CKNFFADEOOD_OFFSET))(this);
	}

	::System::String* MNMPEHGKMHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_MNMPEHGKMHI_OFFSET))(this);
	}

	::System::Int32 BOAHPPIMDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_BOAHPPIMDEN_OFFSET))(this);
	}

	::System::Boolean OOIBNIJDFFL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_OOIBNIJDFFL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DMPPKKDHPOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIAEHCOOJN_DMPPKKDHPOI_OFFSET))(this);
	}
};
