#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GIBOFFJMLID_CKDKCBMOKHA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define GIBOFFJMLID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GIBOFFJMLID_FMDMMHKOIMA_1_OFFSET UNITYSDK_OFFSET(0x1A6D57C0)
#define GIBOFFJMLID_FMDMMHKOIMA_OFFSET UNITYSDK_OFFSET(0x1A6D5780)
#define GIBOFFJMLID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GIBOFFJMLID_HHJNJMEBDPO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GIBOFFJMLID_KJKKDHBAGAC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GIBOFFJMLID_MGAMFPOPOIF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GIBOFFJMLID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GIBOFFJMLID_TypeDefinitionIndex = 14175;

struct alignas(4) GIBOFFJMLID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIBOFFJMLID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GIBOFFJMLID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIBOFFJMLID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIBOFFJMLID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GIBOFFJMLID FMDMMHKOIMA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIBOFFJMLID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIBOFFJMLID_FMDMMHKOIMA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 KJKKDHBAGAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_KJKKDHBAGAC_OFFSET))(this);
	}

	::System::Int32 MGAMFPOPOIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_MGAMFPOPOIF_OFFSET))(this);
	}

	/*
	static ::GIBOFFJMLID FMDMMHKOIMA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GIBOFFJMLID CCPFNEJPEPE)
	{
		return ((::GIBOFFJMLID(*)(::FlatBuffers::ByteBuffer*, ::GIBOFFJMLID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_FMDMMHKOIMA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 CKDKCBMOKHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_CKDKCBMOKHA_OFFSET))(this);
	}

	::System::Int32 HHJNJMEBDPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBOFFJMLID_HHJNJMEBDPO_OFFSET))(this);
	}
};
