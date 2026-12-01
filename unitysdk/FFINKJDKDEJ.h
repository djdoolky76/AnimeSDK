#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FFINKJDKDEJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFINKJDKDEJ_CFLIMCBEONI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FFINKJDKDEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFINKJDKDEJ_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFINKJDKDEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFINKJDKDEJ_GGJDBMKNOKN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FFINKJDKDEJ_HFJIGIEIFCM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FFINKJDKDEJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFINKJDKDEJ_TypeDefinitionIndex = 10290;

struct alignas(4) FFINKJDKDEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFINKJDKDEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 HFJIGIEIFCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_HFJIGIEIFCM_OFFSET))(this);
	}

	::System::Int32 CFLIMCBEONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_CFLIMCBEONI_OFFSET))(this);
	}

	/*
	::FFINKJDKDEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFINKJDKDEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GGJDBMKNOKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINKJDKDEJ_GGJDBMKNOKN_OFFSET))(this);
	}
};
