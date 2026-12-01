#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ECAELJGLBGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D08EB0)
#define ECAELJGLBGG_CLCPIEILILO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ECAELJGLBGG_DLBBEIGAEHL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ECAELJGLBGG_EELEBEFLKAH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ECAELJGLBGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECAELJGLBGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECAELJGLBGG_JDHGOCKPFFH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ECAELJGLBGG_KLGENPKPLEN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ECAELJGLBGG_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECAELJGLBGG_PAFIKJHKLDD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ECAELJGLBGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECAELJGLBGG_TypeDefinitionIndex = 15324;

struct alignas(4) ECAELJGLBGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECAELJGLBGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ECAELJGLBGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 OANDAOJEAPJ, ::System::Int32 JHPBOAFMMHB, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ECAELJGLBGG(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ECAELJGLBGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, OANDAOJEAPJ, JHPBOAFMMHB, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 PAFIKJHKLDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_PAFIKJHKLDD_OFFSET))(this);
	}

	::System::Int32 KLGENPKPLEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_KLGENPKPLEN_OFFSET))(this);
	}

	::System::Int32 JDHGOCKPFFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_JDHGOCKPFFH_OFFSET))(this);
	}

	::System::Int32 DLBBEIGAEHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_DLBBEIGAEHL_OFFSET))(this);
	}

	/*
	::ECAELJGLBGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECAELJGLBGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECAELJGLBGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CLCPIEILILO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_CLCPIEILILO_OFFSET))(this);
	}

	::System::Int32 EELEBEFLKAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAELJGLBGG_EELEBEFLKAH_OFFSET))(this);
	}
};
