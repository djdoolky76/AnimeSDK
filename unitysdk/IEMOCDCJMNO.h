#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IEMOCDCJMNO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17433C70)
#define IEMOCDCJMNO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IEMOCDCJMNO_DLEPOOFMCKI_OFFSET UNITYSDK_OFFSET(0x821760)
#define IEMOCDCJMNO_EFONCBDAELC_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define IEMOCDCJMNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IEMOCDCJMNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEMOCDCJMNO_GNKMHKJCAGJ_OFFSET UNITYSDK_OFFSET(0x8217B0)
#define IEMOCDCJMNO_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IEMOCDCJMNO_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IEMOCDCJMNO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IEMOCDCJMNO_TypeDefinitionIndex = 13412;

struct alignas(4) IEMOCDCJMNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEMOCDCJMNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::BAHHAALPBIE DLEPOOFMCKI()
	{
		return ((::BAHHAALPBIE(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_DLEPOOFMCKI_OFFSET))(this);
	}

	::System::String* IJKAMPFKDLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_IJKAMPFKDLJ_OFFSET))(this);
	}

	/*
	::IEMOCDCJMNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEMOCDCJMNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::BOJAPGEJOHM GNKMHKJCAGJ()
	{
		return ((::BOJAPGEJOHM(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_GNKMHKJCAGJ_OFFSET))(this);
	}

	::System::Single EFONCBDAELC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_EFONCBDAELC_OFFSET))(this);
	}

	::System::String* IPKLOLHGFAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_IPKLOLHGFAL_OFFSET))(this);
	}

	/*
	static ::IEMOCDCJMNO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IEMOCDCJMNO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMOCDCJMNO_BHPEICEOEGE_OFFSET))(this);
	}
};
