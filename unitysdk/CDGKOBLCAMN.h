#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CDGKOBLCAMN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x179734F0)
#define CDGKOBLCAMN_BALNBCDNDJO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CDGKOBLCAMN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDGKOBLCAMN_DKIFLNGAKDG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CDGKOBLCAMN_DMDOFCCLEAJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CDGKOBLCAMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDGKOBLCAMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDGKOBLCAMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDGKOBLCAMN_TypeDefinitionIndex = 15117;

struct alignas(4) CDGKOBLCAMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGKOBLCAMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BALNBCDNDJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_BALNBCDNDJO_OFFSET))(this);
	}

	::System::Int32 DKIFLNGAKDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_DKIFLNGAKDG_OFFSET))(this);
	}

	::System::Int32 DMDOFCCLEAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_DMDOFCCLEAJ_OFFSET))(this);
	}

	/*
	::CDGKOBLCAMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDGKOBLCAMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::CDGKOBLCAMN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDGKOBLCAMN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDGKOBLCAMN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
