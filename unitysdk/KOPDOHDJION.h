#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KOPDOHDJION_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KOPDOHDJION_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D638E0)
#define KOPDOHDJION_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KOPDOHDJION_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KOPDOHDJION_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOPDOHDJION_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KOPDOHDJION_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KOPDOHDJION___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KOPDOHDJION_TypeDefinitionIndex = 11927;

struct alignas(4) KOPDOHDJION
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPDOHDJION_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOPDOHDJION___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KOPDOHDJION FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOPDOHDJION(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOPDOHDJION_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPDOHDJION_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPDOHDJION_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPDOHDJION_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPDOHDJION_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	static ::KOPDOHDJION AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KOPDOHDJION(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KOPDOHDJION_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
