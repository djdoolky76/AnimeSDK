#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DLFJEMDMDON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLFJEMDMDON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLFJEMDMDON_IOFCHNEDDOG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DLFJEMDMDON_JBJFAOKGLGJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DLFJEMDMDON_JMPBMLGNLDL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLFJEMDMDON_KGFELGMFPKL_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DLFJEMDMDON_NHGLKKHOIAN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DLFJEMDMDON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLFJEMDMDON_TypeDefinitionIndex = 12838;

struct alignas(4) DLFJEMDMDON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEMDMDON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFJEMDMDON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JBJFAOKGLGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEMDMDON_JBJFAOKGLGJ_OFFSET))(this);
	}

	::System::Int32 NHGLKKHOIAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEMDMDON_NHGLKKHOIAN_OFFSET))(this);
	}

	::System::Boolean KGFELGMFPKL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLFJEMDMDON_KGFELGMFPKL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IOFCHNEDDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEMDMDON_IOFCHNEDDOG_OFFSET))(this);
	}

	::System::Int32 JMPBMLGNLDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEMDMDON_JMPBMLGNLDL_OFFSET))(this);
	}

	/*
	::DLFJEMDMDON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLFJEMDMDON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFJEMDMDON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
