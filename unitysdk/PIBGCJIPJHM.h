#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PIBGCJIPJHM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7C7D90)
#define PIBGCJIPJHM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIBGCJIPJHM_EMHMKCDIHBD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PIBGCJIPJHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIBGCJIPJHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIBGCJIPJHM_MBJLJDNOJNP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PIBGCJIPJHM_MEOLFOGBMNH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PIBGCJIPJHM_MJOCGNIANJI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PIBGCJIPJHM_PNNJMNOHIEB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PIBGCJIPJHM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIBGCJIPJHM_TypeDefinitionIndex = 11645;

struct alignas(4) PIBGCJIPJHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIBGCJIPJHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PIBGCJIPJHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIBGCJIPJHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MJOCGNIANJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_MJOCGNIANJI_OFFSET))(this);
	}

	/*
	static ::PIBGCJIPJHM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIBGCJIPJHM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EMHMKCDIHBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_EMHMKCDIHBD_OFFSET))(this);
	}

	::System::Int32 MBJLJDNOJNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_MBJLJDNOJNP_OFFSET))(this);
	}

	::System::Int32 PNNJMNOHIEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_PNNJMNOHIEB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MEOLFOGBMNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBGCJIPJHM_MEOLFOGBMNH_OFFSET))(this);
	}
};
