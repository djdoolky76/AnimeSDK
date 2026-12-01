#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DBBHJIKHPMI_AJOBDOJFOBJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DBBHJIKHPMI_CLHNNEDOBKM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DBBHJIKHPMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBBHJIKHPMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBBHJIKHPMI_IAEDKCPAOPF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBBHJIKHPMI_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DBBHJIKHPMI_NIKGCPPPIEG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DBBHJIKHPMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBBHJIKHPMI_TypeDefinitionIndex = 17352;

struct alignas(4) DBBHJIKHPMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBBHJIKHPMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IAEDKCPAOPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_IAEDKCPAOPF_OFFSET))(this);
	}

	::System::Int32 AJOBDOJFOBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_AJOBDOJFOBJ_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::String* CLHNNEDOBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_CLHNNEDOBKM_OFFSET))(this);
	}

	/*
	::DBBHJIKHPMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBBHJIKHPMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIKGCPPPIEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHJIKHPMI_NIKGCPPPIEG_OFFSET))(this);
	}
};
