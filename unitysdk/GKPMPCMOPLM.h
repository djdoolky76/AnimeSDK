#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKPMPCMOPLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKPMPCMOPLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848690)
#define GKPMPCMOPLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKPMPCMOPLM_HHGJFEFOJJL_1_OFFSET UNITYSDK_OFFSET(0x18227310)
#define GKPMPCMOPLM_HHGJFEFOJJL_OFFSET UNITYSDK_OFFSET(0x1750DC70)
#define GKPMPCMOPLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848680)
#define GKPMPCMOPLM___INIT_OFFSET UNITYSDK_OFFSET(0x826E20)

inline static constexpr unsigned int GKPMPCMOPLM_TypeDefinitionIndex = 16105;

struct alignas(8) GKPMPCMOPLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPMPCMOPLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GKPMPCMOPLM HHGJFEFOJJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKPMPCMOPLM CCPFNEJPEPE)
	{
		return ((::GKPMPCMOPLM(*)(::FlatBuffers::ByteBuffer*, ::GKPMPCMOPLM))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_HHGJFEFOJJL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GKPMPCMOPLM HHGJFEFOJJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPMPCMOPLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_HHGJFEFOJJL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GKPMPCMOPLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPMPCMOPLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPMPCMOPLM_ELHEGLOJKPK_OFFSET))(this);
	}
};
