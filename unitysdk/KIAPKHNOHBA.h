#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KIAPKHNOHBA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C2D410)
#define KIAPKHNOHBA_ALOINBGKKDC_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define KIAPKHNOHBA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KIAPKHNOHBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KIAPKHNOHBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIAPKHNOHBA_KFFIMKFEILB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KIAPKHNOHBA_LCPPKILBDLN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KIAPKHNOHBA_NGDDDNGJGAE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KIAPKHNOHBA_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KIAPKHNOHBA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KIAPKHNOHBA_TypeDefinitionIndex = 16422;

struct alignas(4) KIAPKHNOHBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAPKHNOHBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KIAPKHNOHBA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KIAPKHNOHBA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LCPPKILBDLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_LCPPKILBDLN_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::KIAPKHNOHBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIAPKHNOHBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ALOINBGKKDC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_ALOINBGKKDC_OFFSET))(this);
	}

	::System::Int32 KFFIMKFEILB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_KFFIMKFEILB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* NGDDDNGJGAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAPKHNOHBA_NGDDDNGJGAE_OFFSET))(this);
	}
};
