#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FCDMIJEPFGN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190D11F0)
#define FCDMIJEPFGN_BFLNACIFCJM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FCDMIJEPFGN_DGCLKAGLDDO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCDMIJEPFGN_DOJLDONPDED_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define FCDMIJEPFGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCDMIJEPFGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCDMIJEPFGN_GHBILOANNKL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FCDMIJEPFGN_GKAFHKGHALF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FCDMIJEPFGN_GONLIGIJIPH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FCDMIJEPFGN_INDDKFCHAID_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FCDMIJEPFGN_JBFFBPNIKEN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FCDMIJEPFGN_JMACJCCHBCC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FCDMIJEPFGN_NKLIAFNIDFH_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define FCDMIJEPFGN_NKNFJKPPCEK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FCDMIJEPFGN_NLNEMANFPGG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FCDMIJEPFGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCDMIJEPFGN_TypeDefinitionIndex = 12857;

struct alignas(4) FCDMIJEPFGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCDMIJEPFGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GHBILOANNKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_GHBILOANNKL_OFFSET))(this);
	}

	::System::Int32 JMACJCCHBCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_JMACJCCHBCC_OFFSET))(this);
	}

	/*
	static ::FCDMIJEPFGN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FCDMIJEPFGN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FCDMIJEPFGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCDMIJEPFGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NKLIAFNIDFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_NKLIAFNIDFH_OFFSET))(this);
	}

	::System::Boolean DOJLDONPDED(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_DOJLDONPDED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 INDDKFCHAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_INDDKFCHAID_OFFSET))(this);
	}

	::System::String* BFLNACIFCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_BFLNACIFCJM_OFFSET))(this);
	}

	::System::Int32 GONLIGIJIPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_GONLIGIJIPH_OFFSET))(this);
	}

	::System::String* NKNFJKPPCEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_NKNFJKPPCEK_OFFSET))(this);
	}

	::System::String* NLNEMANFPGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_NLNEMANFPGG_OFFSET))(this);
	}

	::System::Int32 JBFFBPNIKEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_JBFFBPNIKEN_OFFSET))(this);
	}

	::System::Int32 DGCLKAGLDDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_DGCLKAGLDDO_OFFSET))(this);
	}

	::System::String* GKAFHKGHALF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMIJEPFGN_GKAFHKGHALF_OFFSET))(this);
	}
};
