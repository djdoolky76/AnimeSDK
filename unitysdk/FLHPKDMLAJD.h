#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FLHPKDMLAJD_ABONJANGMHC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FLHPKDMLAJD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14537450)
#define FLHPKDMLAJD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FLHPKDMLAJD_EBHLEMDOGKD_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define FLHPKDMLAJD_EGMJIJPJENP_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define FLHPKDMLAJD_FHHJGGPIDOA_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define FLHPKDMLAJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FLHPKDMLAJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLHPKDMLAJD_JAAHMLAIKHM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FLHPKDMLAJD_KHEGOJFIOEB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FLHPKDMLAJD_KNONGBOLMMM_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define FLHPKDMLAJD_LHNGNEJJNOM_OFFSET UNITYSDK_OFFSET(0x79C060)
#define FLHPKDMLAJD_NBEFDIAGJOA_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define FLHPKDMLAJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLHPKDMLAJD_TypeDefinitionIndex = 14550;

struct alignas(4) FLHPKDMLAJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLHPKDMLAJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLHPKDMLAJD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FLHPKDMLAJD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LHNGNEJJNOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_LHNGNEJJNOM_OFFSET))(this);
	}

	::System::Boolean EBHLEMDOGKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_EBHLEMDOGKD_OFFSET))(this);
	}

	::System::String* JAAHMLAIKHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_JAAHMLAIKHM_OFFSET))(this);
	}

	::System::String* KHEGOJFIOEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_KHEGOJFIOEB_OFFSET))(this);
	}

	::System::String* ABONJANGMHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_ABONJANGMHC_OFFSET))(this);
	}

	/*
	::FLHPKDMLAJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLHPKDMLAJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NBEFDIAGJOA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_NBEFDIAGJOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* FHHJGGPIDOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_FHHJGGPIDOA_OFFSET))(this);
	}

	::System::String* EGMJIJPJENP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_EGMJIJPJENP_OFFSET))(this);
	}

	::System::Int32 KNONGBOLMMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHPKDMLAJD_KNONGBOLMMM_OFFSET))(this);
	}
};
