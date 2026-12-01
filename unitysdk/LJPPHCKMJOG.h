#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LJPPHCKMJOG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LJPPHCKMJOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LJPPHCKMJOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJPPHCKMJOG_GNPLNEEJNHI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LJPPHCKMJOG_IDDPICNOPBL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define LJPPHCKMJOG_IEOFDFGFHJM_OFFSET UNITYSDK_OFFSET(0x79B350)
#define LJPPHCKMJOG_KEJNNPIGLJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LJPPHCKMJOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LJPPHCKMJOG_TypeDefinitionIndex = 9981;

struct alignas(4) LJPPHCKMJOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJPPHCKMJOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IDDPICNOPBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_IDDPICNOPBL_OFFSET))(this);
	}

	::System::Int32 KEJNNPIGLJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_KEJNNPIGLJB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GNPLNEEJNHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_GNPLNEEJNHI_OFFSET))(this);
	}

	::System::Boolean IEOFDFGFHJM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_IEOFDFGFHJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LJPPHCKMJOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJPPHCKMJOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJPPHCKMJOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
