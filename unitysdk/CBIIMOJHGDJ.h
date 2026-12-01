#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CBIIMOJHGDJ_AHNEGIJBCNF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define CBIIMOJHGDJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CBIIMOJHGDJ_EFEGAPILLND_OFFSET UNITYSDK_OFFSET(0x79B690)
#define CBIIMOJHGDJ_EMMMNNOGFKG_OFFSET UNITYSDK_OFFSET(0x796130)
#define CBIIMOJHGDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CBIIMOJHGDJ_FKJBICKHOJF_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define CBIIMOJHGDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBIIMOJHGDJ_JMKELIMJFOM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CBIIMOJHGDJ_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CBIIMOJHGDJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CBIIMOJHGDJ_TypeDefinitionIndex = 13765;

struct alignas(4) CBIIMOJHGDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CBIIMOJHGDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBIIMOJHGDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean FKJBICKHOJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_FKJBICKHOJF_OFFSET))(this);
	}

	::System::Boolean EFEGAPILLND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_EFEGAPILLND_OFFSET))(this);
	}

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::Int32 EMMMNNOGFKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_EMMMNNOGFKG_OFFSET))(this);
	}

	::System::Int32 AHNEGIJBCNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_AHNEGIJBCNF_OFFSET))(this);
	}

	::System::Int32 JMKELIMJFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIMOJHGDJ_JMKELIMJFOM_OFFSET))(this);
	}
};
