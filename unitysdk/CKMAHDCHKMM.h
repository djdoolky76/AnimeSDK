#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CKMAHDCHKMM_ADHFAKGDMPJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define CKMAHDCHKMM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AE41D0)
#define CKMAHDCHKMM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CKMAHDCHKMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CKMAHDCHKMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKMAHDCHKMM_JOCNKLLLBMA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define CKMAHDCHKMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CKMAHDCHKMM_TypeDefinitionIndex = 17284;

struct alignas(4) CKMAHDCHKMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMAHDCHKMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean ADHFAKGDMPJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_ADHFAKGDMPJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JOCNKLLLBMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_JOCNKLLLBMA_OFFSET))(this);
	}

	/*
	::CKMAHDCHKMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKMAHDCHKMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CKMAHDCHKMM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CKMAHDCHKMM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CKMAHDCHKMM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
