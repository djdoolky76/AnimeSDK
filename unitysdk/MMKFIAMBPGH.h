#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MMKFIAMBPGH_ACOBFABNIPK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MMKFIAMBPGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB6E620)
#define MMKFIAMBPGH_DNIENMDPAHA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MMKFIAMBPGH_FHIFHHHLECG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MMKFIAMBPGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MMKFIAMBPGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMKFIAMBPGH_MMHBAJJNCJJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MMKFIAMBPGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MMKFIAMBPGH_TypeDefinitionIndex = 9625;

struct alignas(4) MMKFIAMBPGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMKFIAMBPGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MMKFIAMBPGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMKFIAMBPGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MMHBAJJNCJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_MMHBAJJNCJJ_OFFSET))(this);
	}

	::System::Int32 ACOBFABNIPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_ACOBFABNIPK_OFFSET))(this);
	}

	/*
	static ::MMKFIAMBPGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MMKFIAMBPGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FHIFHHHLECG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_FHIFHHHLECG_OFFSET))(this);
	}

	::System::Int32 DNIENMDPAHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKFIAMBPGH_DNIENMDPAHA_OFFSET))(this);
	}
};
