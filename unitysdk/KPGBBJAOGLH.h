#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KPGBBJAOGLH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1891F570)
#define KPGBBJAOGLH_DDJBLCKPCJH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KPGBBJAOGLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPGBBJAOGLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPGBBJAOGLH_GKHMFNLHCFO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPGBBJAOGLH_PAHNEDOIPGG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KPGBBJAOGLH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPGBBJAOGLH_TypeDefinitionIndex = 14895;

struct alignas(4) KPGBBJAOGLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGBBJAOGLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PAHNEDOIPGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_PAHNEDOIPGG_OFFSET))(this);
	}

	::System::Int32 DDJBLCKPCJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_DDJBLCKPCJH_OFFSET))(this);
	}

	/*
	static ::KPGBBJAOGLH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPGBBJAOGLH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KPGBBJAOGLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPGBBJAOGLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKHMFNLHCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGBBJAOGLH_GKHMFNLHCFO_OFFSET))(this);
	}
};
