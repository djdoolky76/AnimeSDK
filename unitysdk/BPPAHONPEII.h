#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BPPAHONPEII_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149D5530)
#define BPPAHONPEII_AMAKFGKPHNH_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define BPPAHONPEII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BPPAHONPEII_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BPPAHONPEII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPPAHONPEII_JABPGCBCJOI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BPPAHONPEII_KMOIABFAPKD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define BPPAHONPEII_NHOCHHFFAAH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BPPAHONPEII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BPPAHONPEII_TypeDefinitionIndex = 15442;

struct alignas(4) BPPAHONPEII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPAHONPEII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPPAHONPEII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NHOCHHFFAAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPAHONPEII_NHOCHHFFAAH_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPAHONPEII_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Boolean AMAKFGKPHNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BPPAHONPEII_AMAKFGKPHNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KMOIABFAPKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPAHONPEII_KMOIABFAPKD_OFFSET))(this);
	}

	/*
	::BPPAHONPEII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPPAHONPEII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPPAHONPEII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JABPGCBCJOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPAHONPEII_JABPGCBCJOI_OFFSET))(this);
	}

	/*
	static ::BPPAHONPEII AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BPPAHONPEII(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BPPAHONPEII_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
