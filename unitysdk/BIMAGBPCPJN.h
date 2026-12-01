#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BIMAGBPCPJN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BIMAGBPCPJN_EEPJMKKJGDP_OFFSET UNITYSDK_OFFSET(0x79B270)
#define BIMAGBPCPJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BIMAGBPCPJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIMAGBPCPJN_IKOFJICMEEJ_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BIMAGBPCPJN_NMHKIOIIDIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BIMAGBPCPJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BIMAGBPCPJN_TypeDefinitionIndex = 10850;

struct alignas(4) BIMAGBPCPJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIMAGBPCPJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BIMAGBPCPJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIMAGBPCPJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NMHKIOIIDIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_NMHKIOIIDIL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IKOFJICMEEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_IKOFJICMEEJ_OFFSET))(this);
	}

	::System::Boolean EEPJMKKJGDP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BIMAGBPCPJN_EEPJMKKJGDP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
