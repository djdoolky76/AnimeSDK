#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }

#define MKDDOOMABCE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14980E50)
#define MKDDOOMABCE_EBKIOBMNOHC_OFFSET UNITYSDK_OFFSET(0x7B8140)
#define MKDDOOMABCE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKDDOOMABCE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKDDOOMABCE_GOOHPMHLDEM_OFFSET UNITYSDK_OFFSET(0x7A98C0)
#define MKDDOOMABCE_NAOLKLPEOPB_OFFSET UNITYSDK_OFFSET(0x7B81A0)
#define MKDDOOMABCE_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKDDOOMABCE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKDDOOMABCE_TypeDefinitionIndex = 15076;

struct alignas(4) MKDDOOMABCE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDDOOMABCE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDDOOMABCE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::MBEJEDDNLOH> GOOHPMHLDEM()
	{
		return ((::System::Nullable_1<::MBEJEDDNLOH>(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDDOOMABCE_GOOHPMHLDEM_OFFSET))(this);
	}

	::System::Nullable_1<::MBEJEDDNLOH> EBKIOBMNOHC()
	{
		return ((::System::Nullable_1<::MBEJEDDNLOH>(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDDOOMABCE_EBKIOBMNOHC_OFFSET))(this);
	}

	::System::Int32 OHJECOFEGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDDOOMABCE_OHJECOFEGBE_OFFSET))(this);
	}

	/*
	::MKDDOOMABCE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDDOOMABCE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDDOOMABCE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKDDOOMABCE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKDDOOMABCE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKDDOOMABCE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Nullable_1<::MBEJEDDNLOH> NAOLKLPEOPB()
	{
		return ((::System::Nullable_1<::MBEJEDDNLOH>(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDDOOMABCE_NAOLKLPEOPB_OFFSET))(this);
	}
};
