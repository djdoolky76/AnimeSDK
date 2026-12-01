#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ADHMFAMOEID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AC6AA0)
#define ADHMFAMOEID_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADHMFAMOEID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADHMFAMOEID_FJNFJNHLLAK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ADHMFAMOEID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADHMFAMOEID_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ADHMFAMOEID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADHMFAMOEID_TypeDefinitionIndex = 10465;

struct alignas(4) ADHMFAMOEID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMFAMOEID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADHMFAMOEID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMFAMOEID_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMFAMOEID_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::ADHMFAMOEID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADHMFAMOEID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADHMFAMOEID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ADHMFAMOEID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADHMFAMOEID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADHMFAMOEID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FJNFJNHLLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMFAMOEID_FJNFJNHLLAK_OFFSET))(this);
	}
};
