#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CHGJOGEIMML_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x79B560)
#define CHGJOGEIMML_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHGJOGEIMML_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CHGJOGEIMML_ENAKOBKFIPC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CHGJOGEIMML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHGJOGEIMML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHGJOGEIMML_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CHGJOGEIMML_LFNOCGAPFPK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CHGJOGEIMML_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define CHGJOGEIMML_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CHGJOGEIMML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHGJOGEIMML_TypeDefinitionIndex = 13525;

struct alignas(4) CHGJOGEIMML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHGJOGEIMML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CHGJOGEIMML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHGJOGEIMML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHGJOGEIMML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_EAPEOEIOOPN_OFFSET))(this);
	}

	::System::Int32 ENAKOBKFIPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_ENAKOBKFIPC_OFFSET))(this);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CHGJOGEIMML_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_OIIGAGPKCBK_OFFSET))(this);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 LFNOCGAPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_LFNOCGAPFPK_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGJOGEIMML_DLPGFEAECCG_OFFSET))(this);
	}
};
