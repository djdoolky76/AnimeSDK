#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NECFHEOEIHM_ADHKALCFIPN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define NECFHEOEIHM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149883E0)
#define NECFHEOEIHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NECFHEOEIHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NECFHEOEIHM_HBPPLNENHBC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NECFHEOEIHM_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NECFHEOEIHM_IJAJFBABLOI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NECFHEOEIHM_MHIMLMCKEKB_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define NECFHEOEIHM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NECFHEOEIHM_TypeDefinitionIndex = 12807;

struct alignas(4) NECFHEOEIHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NECFHEOEIHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NECFHEOEIHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NECFHEOEIHM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NECFHEOEIHM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NECFHEOEIHM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MHIMLMCKEKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NECFHEOEIHM_MHIMLMCKEKB_OFFSET))(this);
	}

	/*
	::NECFHEOEIHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NECFHEOEIHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NECFHEOEIHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NECFHEOEIHM_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* HBPPLNENHBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NECFHEOEIHM_HBPPLNENHBC_OFFSET))(this);
	}

	::System::String* IJAJFBABLOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NECFHEOEIHM_IJAJFBABLOI_OFFSET))(this);
	}

	::System::Boolean ADHKALCFIPN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NECFHEOEIHM_ADHKALCFIPN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
