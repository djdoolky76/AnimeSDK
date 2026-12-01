#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JMAGCODDOKM_AEHBGBLIKOL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JMAGCODDOKM_AICDPBGNEDK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JMAGCODDOKM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1695B940)
#define JMAGCODDOKM_DKIPECGAKMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMAGCODDOKM_EECBEFDBEDL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JMAGCODDOKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMAGCODDOKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMAGCODDOKM_IEOCJENNIGD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JMAGCODDOKM_JKLFKEEKPFI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JMAGCODDOKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMAGCODDOKM_TypeDefinitionIndex = 16993;

struct alignas(4) JMAGCODDOKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMAGCODDOKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AEHBGBLIKOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_AEHBGBLIKOL_OFFSET))(this);
	}

	::System::Int32 AICDPBGNEDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_AICDPBGNEDK_OFFSET))(this);
	}

	/*
	::JMAGCODDOKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMAGCODDOKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMAGCODDOKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JKLFKEEKPFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_JKLFKEEKPFI_OFFSET))(this);
	}

	::System::Int32 DKIPECGAKMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_DKIPECGAKMK_OFFSET))(this);
	}

	/*
	static ::JMAGCODDOKM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JMAGCODDOKM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JMAGCODDOKM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EECBEFDBEDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_EECBEFDBEDL_OFFSET))(this);
	}

	::System::Int32 IEOCJENNIGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAGCODDOKM_IEOCJENNIGD_OFFSET))(this);
	}
};
