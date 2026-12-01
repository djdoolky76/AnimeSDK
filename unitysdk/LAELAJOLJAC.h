#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LAELAJOLJAC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14974270)
#define LAELAJOLJAC_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LAELAJOLJAC_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LAELAJOLJAC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LAELAJOLJAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LAELAJOLJAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAELAJOLJAC_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LAELAJOLJAC_OFLDFMBBMKA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LAELAJOLJAC_PBBKHHKMNLO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LAELAJOLJAC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LAELAJOLJAC_TypeDefinitionIndex = 11912;

struct alignas(4) LAELAJOLJAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAELAJOLJAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_LGCBCMFIEHI_OFFSET))(this);
	}

	::System::Int32 CFCBLFILIOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Int32 DJKOPBLJDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_DJKOPBLJDLE_OFFSET))(this);
	}

	::System::Int32 PBBKHHKMNLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_PBBKHHKMNLO_OFFSET))(this);
	}

	/*
	static ::LAELAJOLJAC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LAELAJOLJAC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LAELAJOLJAC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OFLDFMBBMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAELAJOLJAC_OFLDFMBBMKA_OFFSET))(this);
	}

	/*
	::LAELAJOLJAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAELAJOLJAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAELAJOLJAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
