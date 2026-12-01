#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOCOCEGHHEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F8150)
#define HOCOCEGHHEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOCOCEGHHEB_BLDNBJLKMAL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HOCOCEGHHEB_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HOCOCEGHHEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOCOCEGHHEB_FMBDIDFCIBG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HOCOCEGHHEB_FNMDFHMDAAD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HOCOCEGHHEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOCOCEGHHEB_NEJFBBHIGEC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HOCOCEGHHEB_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HOCOCEGHHEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOCOCEGHHEB_TypeDefinitionIndex = 16486;

struct alignas(4) HOCOCEGHHEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCOCEGHHEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HOCOCEGHHEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOCOCEGHHEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BLDNBJLKMAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_BLDNBJLKMAL_OFFSET))(this);
	}

	::System::Int32 FNMDFHMDAAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_FNMDFHMDAAD_OFFSET))(this);
	}

	::System::Int32 NEJFBBHIGEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_NEJFBBHIGEC_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 FMBDIDFCIBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_FMBDIDFCIBG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HOCOCEGHHEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOCOCEGHHEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCOCEGHHEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
