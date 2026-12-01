#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DKPMDPPMDJH_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DKPMDPPMDJH_ELLFKABPGND_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DKPMDPPMDJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKPMDPPMDJH_GALDANNEPLM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DKPMDPPMDJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKPMDPPMDJH_HEAECLNPIAF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKPMDPPMDJH_KAMIIKAMKJG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DKPMDPPMDJH_PNBKMODEDHK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DKPMDPPMDJH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKPMDPPMDJH_TypeDefinitionIndex = 12424;

struct alignas(4) DKPMDPPMDJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKPMDPPMDJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ELLFKABPGND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_ELLFKABPGND_OFFSET))(this);
	}

	::System::String* KAMIIKAMKJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_KAMIIKAMKJG_OFFSET))(this);
	}

	::System::Int32 PNBKMODEDHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_PNBKMODEDHK_OFFSET))(this);
	}

	::System::String* GALDANNEPLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_GALDANNEPLM_OFFSET))(this);
	}

	::System::Int32 HEAECLNPIAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_HEAECLNPIAF_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::DKPMDPPMDJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKPMDPPMDJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKPMDPPMDJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
