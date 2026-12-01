#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFNLIBHICJC_AFLCIBFHOKF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OFNLIBHICJC_CMAGIANDLEP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OFNLIBHICJC_DOMLKHJIJIC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFNLIBHICJC_FEBNBDAIEPK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OFNLIBHICJC_FEOODMAGIIO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OFNLIBHICJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFNLIBHICJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFNLIBHICJC_GNEOMOIGDFI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OFNLIBHICJC_HLFCFIICFIM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OFNLIBHICJC_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OFNLIBHICJC_IPLEHCJCLKD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OFNLIBHICJC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFNLIBHICJC_TypeDefinitionIndex = 11680;

struct alignas(4) OFNLIBHICJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNLIBHICJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CMAGIANDLEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_CMAGIANDLEP_OFFSET))(this);
	}

	::System::Int32 FEOODMAGIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_FEOODMAGIIO_OFFSET))(this);
	}

	::System::Int32 AFLCIBFHOKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_AFLCIBFHOKF_OFFSET))(this);
	}

	::System::String* FEBNBDAIEPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_FEBNBDAIEPK_OFFSET))(this);
	}

	::System::String* IPLEHCJCLKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_IPLEHCJCLKD_OFFSET))(this);
	}

	::System::String* HLFCFIICFIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_HLFCFIICFIM_OFFSET))(this);
	}

	/*
	::OFNLIBHICJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFNLIBHICJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNLIBHICJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNEOMOIGDFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_GNEOMOIGDFI_OFFSET))(this);
	}

	::System::Int32 DOMLKHJIJIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_DOMLKHJIJIC_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNLIBHICJC_HNCFDIPFAKC_OFFSET))(this);
	}
};
