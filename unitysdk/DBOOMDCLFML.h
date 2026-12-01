#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBOOMDCLFML_EIANJCGIDJG_1_OFFSET UNITYSDK_OFFSET(0x17AEC2B0)
#define DBOOMDCLFML_EIANJCGIDJG_OFFSET UNITYSDK_OFFSET(0x17AEC250)
#define DBOOMDCLFML_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBOOMDCLFML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8351F0)
#define DBOOMDCLFML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBOOMDCLFML_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835230)
#define DBOOMDCLFML___INIT_OFFSET UNITYSDK_OFFSET(0x8351D0)

inline static constexpr unsigned int DBOOMDCLFML_TypeDefinitionIndex = 17440;

struct alignas(8) DBOOMDCLFML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOOMDCLFML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBOOMDCLFML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DBOOMDCLFML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBOOMDCLFML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBOOMDCLFML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DBOOMDCLFML EIANJCGIDJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBOOMDCLFML CCPFNEJPEPE)
	{
		return ((::DBOOMDCLFML(*)(::FlatBuffers::ByteBuffer*, ::DBOOMDCLFML))((::PBYTE)hIl2Cpp + DBOOMDCLFML_EIANJCGIDJG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DBOOMDCLFML EIANJCGIDJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBOOMDCLFML(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBOOMDCLFML_EIANJCGIDJG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOOMDCLFML_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOOMDCLFML_ELHEGLOJKPK_OFFSET))(this);
	}
};
