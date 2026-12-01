#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/OPDBGLFNJAL.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KLFMPNFNMOB_AJNAHEHEHMH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KLFMPNFNMOB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17452F90)
#define KLFMPNFNMOB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KLFMPNFNMOB_FAKBFDOIILF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KLFMPNFNMOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KLFMPNFNMOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLFMPNFNMOB_LHFDNCCGCIL_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define KLFMPNFNMOB_LICHOAFFDAP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KLFMPNFNMOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KLFMPNFNMOB_TypeDefinitionIndex = 13058;

struct alignas(4) KLFMPNFNMOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLFMPNFNMOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FAKBFDOIILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_FAKBFDOIILF_OFFSET))(this);
	}

	::OPDBGLFNJAL LICHOAFFDAP()
	{
		return ((::OPDBGLFNJAL(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_LICHOAFFDAP_OFFSET))(this);
	}

	::System::String* AJNAHEHEHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_AJNAHEHEHMH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::KLFMPNFNMOB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KLFMPNFNMOB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LHFDNCCGCIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_LHFDNCCGCIL_OFFSET))(this);
	}

	/*
	::KLFMPNFNMOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLFMPNFNMOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLFMPNFNMOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
