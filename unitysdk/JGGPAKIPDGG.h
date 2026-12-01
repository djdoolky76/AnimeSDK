#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JGGPAKIPDGG_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGGPAKIPDGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C43B00)
#define JGGPAKIPDGG_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JGGPAKIPDGG_DOOJHMNJLKF_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JGGPAKIPDGG_EBGKCDBHEDL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JGGPAKIPDGG_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JGGPAKIPDGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGGPAKIPDGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGGPAKIPDGG_GGHHEKKDJDK_OFFSET UNITYSDK_OFFSET(0x812360)
#define JGGPAKIPDGG_IOBLNMEHJCI_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JGGPAKIPDGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGGPAKIPDGG_TypeDefinitionIndex = 12955;

struct alignas(4) JGGPAKIPDGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGGPAKIPDGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DOOJHMNJLKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_DOOJHMNJLKF_OFFSET))(this);
	}

	::System::String* EBGKCDBHEDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_EBGKCDBHEDL_OFFSET))(this);
	}

	::System::Boolean GGHHEKKDJDK(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_GGHHEKKDJDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JGGPAKIPDGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JGGPAKIPDGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CMMFHDFDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_CMMFHDFDFJG_OFFSET))(this);
	}

	/*
	::JGGPAKIPDGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGGPAKIPDGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IOBLNMEHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_IOBLNMEHJCI_OFFSET))(this);
	}

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_ACEDEKCBENI_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGPAKIPDGG_ELNBPOACCMK_OFFSET))(this);
	}
};
