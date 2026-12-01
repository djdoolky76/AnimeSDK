#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NDHMCJIFBHF_AFDICJKMDFO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NDHMCJIFBHF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C4F050)
#define NDHMCJIFBHF_BCLMJFNOMEB_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define NDHMCJIFBHF_CCCAPOEOAGP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NDHMCJIFBHF_CEJJCFMJHJE_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define NDHMCJIFBHF_DKCFPKAEJAD_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define NDHMCJIFBHF_EIFPPBAEEHP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NDHMCJIFBHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NDHMCJIFBHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDHMCJIFBHF_KODIMLFNIKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NDHMCJIFBHF_LOCPGMBMDPJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NDHMCJIFBHF_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x796130)
#define NDHMCJIFBHF_PMOCAPKOBPE_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define NDHMCJIFBHF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NDHMCJIFBHF_TypeDefinitionIndex = 14032;

struct alignas(4) NDHMCJIFBHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDHMCJIFBHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EIFPPBAEEHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_EIFPPBAEEHP_OFFSET))(this);
	}

	::System::Boolean CEJJCFMJHJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_CEJJCFMJHJE_OFFSET))(this);
	}

	::System::String* AFDICJKMDFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_AFDICJKMDFO_OFFSET))(this);
	}

	/*
	::NDHMCJIFBHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDHMCJIFBHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LOCPGMBMDPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_LOCPGMBMDPJ_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_NENCLCNECHM_OFFSET))(this);
	}

	/*
	static ::NDHMCJIFBHF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NDHMCJIFBHF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CCCAPOEOAGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_CCCAPOEOAGP_OFFSET))(this);
	}

	::System::Int32 KODIMLFNIKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_KODIMLFNIKC_OFFSET))(this);
	}

	::System::Boolean DKCFPKAEJAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_DKCFPKAEJAD_OFFSET))(this);
	}

	::System::Boolean BCLMJFNOMEB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_BCLMJFNOMEB_OFFSET))(this);
	}

	::System::String* PMOCAPKOBPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDHMCJIFBHF_PMOCAPKOBPE_OFFSET))(this);
	}
};
