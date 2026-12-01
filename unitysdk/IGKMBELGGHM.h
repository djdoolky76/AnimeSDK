#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IGKMBELGGHM_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IGKMBELGGHM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1694F0F0)
#define IGKMBELGGHM_FDLLKBLEDLI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IGKMBELGGHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IGKMBELGGHM_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IGKMBELGGHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGKMBELGGHM_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IGKMBELGGHM_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IGKMBELGGHM_KPPKLOJFIAK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IGKMBELGGHM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IGKMBELGGHM_TypeDefinitionIndex = 13870;

struct alignas(4) IGKMBELGGHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGKMBELGGHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IGKMBELGGHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGKMBELGGHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGKMBELGGHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FDLLKBLEDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_FDLLKBLEDLI_OFFSET))(this);
	}

	/*
	static ::IGKMBELGGHM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IGKMBELGGHM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IGKMBELGGHM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KPPKLOJFIAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_KPPKLOJFIAK_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMBELGGHM_GCMLPAGIIPE_OFFSET))(this);
	}
};
