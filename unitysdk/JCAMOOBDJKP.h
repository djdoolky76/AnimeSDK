#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JCAMOOBDJKP_AIIFBBCOAGE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JCAMOOBDJKP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E156A0)
#define JCAMOOBDJKP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCAMOOBDJKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCAMOOBDJKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCAMOOBDJKP_GOMNDBLPPPM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JCAMOOBDJKP_JDFICGAMLMJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JCAMOOBDJKP_OJHONAJPOGE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JCAMOOBDJKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCAMOOBDJKP_TypeDefinitionIndex = 11270;

struct alignas(4) JCAMOOBDJKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCAMOOBDJKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GOMNDBLPPPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_GOMNDBLPPPM_OFFSET))(this);
	}

	::System::Int32 JDFICGAMLMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_JDFICGAMLMJ_OFFSET))(this);
	}

	/*
	static ::JCAMOOBDJKP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JCAMOOBDJKP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JCAMOOBDJKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCAMOOBDJKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OJHONAJPOGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_OJHONAJPOGE_OFFSET))(this);
	}

	::System::Int32 AIIFBBCOAGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMOOBDJKP_AIIFBBCOAGE_OFFSET))(this);
	}
};
