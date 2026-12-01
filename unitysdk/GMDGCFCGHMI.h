#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GMDGCFCGHMI_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define GMDGCFCGHMI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x178035F0)
#define GMDGCFCGHMI_EIAMCPBJEFC_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GMDGCFCGHMI_ENAKOBKFIPC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GMDGCFCGHMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GMDGCFCGHMI_FLDNPIDHPOB_OFFSET UNITYSDK_OFFSET(0x796130)
#define GMDGCFCGHMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMDGCFCGHMI_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GMDGCFCGHMI_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GMDGCFCGHMI_NJJHCHALEMH_OFFSET UNITYSDK_OFFSET(0x79F730)
#define GMDGCFCGHMI_OBONJLNNEAH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define GMDGCFCGHMI_PFOALFLOOCN_OFFSET UNITYSDK_OFFSET(0x79C140)
#define GMDGCFCGHMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GMDGCFCGHMI_TypeDefinitionIndex = 11621;

struct alignas(4) GMDGCFCGHMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDGCFCGHMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NJJHCHALEMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_NJJHCHALEMH_OFFSET))(this);
	}

	/*
	::GMDGCFCGHMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMDGCFCGHMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GMDGCFCGHMI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GMDGCFCGHMI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FLDNPIDHPOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_FLDNPIDHPOB_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::Int32 OBONJLNNEAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_OBONJLNNEAH_OFFSET))(this);
	}

	::System::Int32 AECBDNDAOJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_NBKAEPPGBFH_OFFSET))(this);
	}

	::System::Int32 PFOALFLOOCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_PFOALFLOOCN_OFFSET))(this);
	}

	::System::String* EIAMCPBJEFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_EIAMCPBJEFC_OFFSET))(this);
	}

	::System::Int32 ENAKOBKFIPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDGCFCGHMI_ENAKOBKFIPC_OFFSET))(this);
	}
};
