#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOEPBEPEOAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOEPBEPEOAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C750)
#define OOEPBEPEOAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOEPBEPEOAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C790)
#define OOEPBEPEOAP_OOGHAPAHFND_1_OFFSET UNITYSDK_OFFSET(0x1E797840)
#define OOEPBEPEOAP_OOGHAPAHFND_OFFSET UNITYSDK_OFFSET(0x1E7977E0)
#define OOEPBEPEOAP___INIT_OFFSET UNITYSDK_OFFSET(0x92C730)

inline static constexpr unsigned int OOEPBEPEOAP_TypeDefinitionIndex = 17118;

struct alignas(8) OOEPBEPEOAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEPBEPEOAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OOEPBEPEOAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOEPBEPEOAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OOEPBEPEOAP OOGHAPAHFND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOEPBEPEOAP CCPFNEJPEPE)
	{
		return ((::OOEPBEPEOAP(*)(::FlatBuffers::ByteBuffer*, ::OOEPBEPEOAP))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_OOGHAPAHFND_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OOEPBEPEOAP OOGHAPAHFND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOEPBEPEOAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEPBEPEOAP_OOGHAPAHFND_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
