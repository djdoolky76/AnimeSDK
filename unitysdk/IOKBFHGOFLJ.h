#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IOKBFHGOFLJ_AIBIDNBNKND_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IOKBFHGOFLJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18243440)
#define IOKBFHGOFLJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOKBFHGOFLJ_CDKAHGIONFH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define IOKBFHGOFLJ_DDNAGAIFEAF_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define IOKBFHGOFLJ_DGDMOHACAJG_OFFSET UNITYSDK_OFFSET(0x811B10)
#define IOKBFHGOFLJ_DOGKNMAINGH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IOKBFHGOFLJ_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IOKBFHGOFLJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOKBFHGOFLJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOKBFHGOFLJ_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IOKBFHGOFLJ_IDDJMPHONNK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IOKBFHGOFLJ_NBBGBIAKAFG_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define IOKBFHGOFLJ_NPPLFLFIBCL_OFFSET UNITYSDK_OFFSET(0x796130)
#define IOKBFHGOFLJ_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IOKBFHGOFLJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOKBFHGOFLJ_TypeDefinitionIndex = 9213;

struct alignas(4) IOKBFHGOFLJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IDDJMPHONNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_IDDJMPHONNK_OFFSET))(this);
	}

	::System::String* AIBIDNBNKND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_AIBIDNBNKND_OFFSET))(this);
	}

	/*
	static ::IOKBFHGOFLJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOKBFHGOFLJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IOKBFHGOFLJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOKBFHGOFLJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CDKAHGIONFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_CDKAHGIONFH_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* DOGKNMAINGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_DOGKNMAINGH_OFFSET))(this);
	}

	::System::Int32 NPPLFLFIBCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_NPPLFLFIBCL_OFFSET))(this);
	}

	::System::String* DDNAGAIFEAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_DDNAGAIFEAF_OFFSET))(this);
	}

	::System::String* NBBGBIAKAFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_NBBGBIAKAFG_OFFSET))(this);
	}

	::System::Boolean DGDMOHACAJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_DGDMOHACAJG_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKBFHGOFLJ_GNPOGDBEPLD_OFFSET))(this);
	}
};
