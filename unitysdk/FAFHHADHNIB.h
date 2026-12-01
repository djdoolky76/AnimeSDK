#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAFHHADHNIB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FAFHHADHNIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807920)
#define FAFHHADHNIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAFHHADHNIB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807960)
#define FAFHHADHNIB_JGOPHANFMOD_1_OFFSET UNITYSDK_OFFSET(0x168B6230)
#define FAFHHADHNIB_JGOPHANFMOD_OFFSET UNITYSDK_OFFSET(0x168B61C0)
#define FAFHHADHNIB___INIT_OFFSET UNITYSDK_OFFSET(0x807900)

inline static constexpr unsigned int FAFHHADHNIB_TypeDefinitionIndex = 15337;

struct alignas(8) FAFHHADHNIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHHADHNIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAFHHADHNIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FAFHHADHNIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAFHHADHNIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAFHHADHNIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAFHHADHNIB JGOPHANFMOD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAFHHADHNIB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAFHHADHNIB_JGOPHANFMOD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAFHHADHNIB JGOPHANFMOD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FAFHHADHNIB CCPFNEJPEPE)
	{
		return ((::FAFHHADHNIB(*)(::FlatBuffers::ByteBuffer*, ::FAFHHADHNIB))((::PBYTE)hIl2Cpp + FAFHHADHNIB_JGOPHANFMOD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHHADHNIB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHHADHNIB_ELHEGLOJKPK_OFFSET))(this);
	}
};
