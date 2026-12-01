#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BIOHGIJLEPM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15282570)
#define BIOHGIJLEPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BIOHGIJLEPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIOHGIJLEPM_HBKDELFOBEC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BIOHGIJLEPM_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BIOHGIJLEPM_HPPKCLPGCKI_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BIOHGIJLEPM_LGIGEIOGBAH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BIOHGIJLEPM_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BIOHGIJLEPM_MMKCHCEKMNE_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define BIOHGIJLEPM_NDOIGMJKMGH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BIOHGIJLEPM_OOBGJEGHMDG_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define BIOHGIJLEPM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BIOHGIJLEPM_TypeDefinitionIndex = 11381;

struct alignas(4) BIOHGIJLEPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIOHGIJLEPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_LKHKCMANPHA_OFFSET))(this);
	}

	::System::String* LGIGEIOGBAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_LGIGEIOGBAH_OFFSET))(this);
	}

	::System::String* HPPKCLPGCKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_HPPKCLPGCKI_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	static ::BIOHGIJLEPM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BIOHGIJLEPM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOBGJEGHMDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_OOBGJEGHMDG_OFFSET))(this);
	}

	/*
	::BIOHGIJLEPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIOHGIJLEPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean MMKCHCEKMNE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_MMKCHCEKMNE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NDOIGMJKMGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_NDOIGMJKMGH_OFFSET))(this);
	}

	::System::String* HBKDELFOBEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOHGIJLEPM_HBKDELFOBEC_OFFSET))(this);
	}
};
