#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NNGKFLBLGLG_ACAAAIHGENH_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NNGKFLBLGLG_AGBHHBGPFBA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NNGKFLBLGLG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDABB10)
#define NNGKFLBLGLG_BGNMGIGPFBB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NNGKFLBLGLG_BGOPIMNGGPM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NNGKFLBLGLG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NNGKFLBLGLG_BJGCFOHJIPC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NNGKFLBLGLG_FCOEJFJEIJC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define NNGKFLBLGLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NNGKFLBLGLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNGKFLBLGLG_HENLENJCPAD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NNGKFLBLGLG_IHABADKAONL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NNGKFLBLGLG_KFIMCAOBJDA_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define NNGKFLBLGLG_KMGEDCGKAIF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NNGKFLBLGLG_MGIHMOHGAMH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NNGKFLBLGLG_NHGBKOLBFGP_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define NNGKFLBLGLG_OEJBLEHDPJJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NNGKFLBLGLG_PKBDAMKEFKK_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define NNGKFLBLGLG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NNGKFLBLGLG_TypeDefinitionIndex = 14652;

struct alignas(4) NNGKFLBLGLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNGKFLBLGLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NHGBKOLBFGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_NHGBKOLBFGP_OFFSET))(this);
	}

	::System::String* BGNMGIGPFBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_BGNMGIGPFBB_OFFSET))(this);
	}

	/*
	static ::NNGKFLBLGLG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NNGKFLBLGLG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NNGKFLBLGLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNGKFLBLGLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FCOEJFJEIJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_FCOEJFJEIJC_OFFSET))(this);
	}

	::System::String* ACAAAIHGENH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_ACAAAIHGENH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* OEJBLEHDPJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_OEJBLEHDPJJ_OFFSET))(this);
	}

	::System::String* KMGEDCGKAIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_KMGEDCGKAIF_OFFSET))(this);
	}

	::System::Int32 KFIMCAOBJDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_KFIMCAOBJDA_OFFSET))(this);
	}

	::System::String* HENLENJCPAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_HENLENJCPAD_OFFSET))(this);
	}

	::System::String* IHABADKAONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_IHABADKAONL_OFFSET))(this);
	}

	::System::String* AGBHHBGPFBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_AGBHHBGPFBA_OFFSET))(this);
	}

	::System::String* MGIHMOHGAMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_MGIHMOHGAMH_OFFSET))(this);
	}

	::System::String* BGOPIMNGGPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_BGOPIMNGGPM_OFFSET))(this);
	}

	::System::String* BJGCFOHJIPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_BJGCFOHJIPC_OFFSET))(this);
	}

	::System::String* PKBDAMKEFKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKFLBLGLG_PKBDAMKEFKK_OFFSET))(this);
	}
};
