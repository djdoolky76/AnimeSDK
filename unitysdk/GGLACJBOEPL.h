#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GGLACJBOEPL_EHJHDIMBEIF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GGLACJBOEPL_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GGLACJBOEPL_FEMBMPMINOD_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GGLACJBOEPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGLACJBOEPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGLACJBOEPL_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GGLACJBOEPL_KOOPECNFLNJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GGLACJBOEPL_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GGLACJBOEPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGLACJBOEPL_TypeDefinitionIndex = 12586;

struct alignas(4) GGLACJBOEPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLACJBOEPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EHJHDIMBEIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_EHJHDIMBEIF_OFFSET))(this);
	}

	/*
	::GGLACJBOEPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGLACJBOEPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLACJBOEPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KOOPECNFLNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_KOOPECNFLNJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLACJBOEPL_EICGAOFPEEB_OFFSET))(this);
	}

	::System::Boolean FEMBMPMINOD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GGLACJBOEPL_FEMBMPMINOD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
