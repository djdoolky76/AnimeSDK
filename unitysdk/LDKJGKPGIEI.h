#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LDKJGKPGIEI_ABJLMBNFIHO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LDKJGKPGIEI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18923850)
#define LDKJGKPGIEI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LDKJGKPGIEI_CICBGABNJCF_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define LDKJGKPGIEI_DLLDHOPOCIE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LDKJGKPGIEI_EFNEFFHGOCH_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LDKJGKPGIEI_EMFHGGKAMAB_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define LDKJGKPGIEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LDKJGKPGIEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDKJGKPGIEI_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LDKJGKPGIEI_KFJCFKMOIMK_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define LDKJGKPGIEI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LDKJGKPGIEI_OJJLFKAAJCA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LDKJGKPGIEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LDKJGKPGIEI_TypeDefinitionIndex = 12808;

struct alignas(4) LDKJGKPGIEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDKJGKPGIEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CICBGABNJCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_CICBGABNJCF_OFFSET))(this);
	}

	::System::String* OJJLFKAAJCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_OJJLFKAAJCA_OFFSET))(this);
	}

	::System::String* ABJLMBNFIHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_ABJLMBNFIHO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean EMFHGGKAMAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_EMFHGGKAMAB_OFFSET))(this);
	}

	::System::Int32 KFJCFKMOIMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_KFJCFKMOIMK_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_MBNIKIOKLAJ_OFFSET))(this);
	}

	/*
	::LDKJGKPGIEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDKJGKPGIEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DLLDHOPOCIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_DLLDHOPOCIE_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_HFILFDPJMIA_OFFSET))(this);
	}

	/*
	static ::LDKJGKPGIEI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LDKJGKPGIEI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EFNEFFHGOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKJGKPGIEI_EFNEFFHGOCH_OFFSET))(this);
	}
};
