#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKLLEGMAKGI_DOPFJPBKCBM_1_OFFSET UNITYSDK_OFFSET(0x15360C70)
#define EKLLEGMAKGI_DOPFJPBKCBM_OFFSET UNITYSDK_OFFSET(0x15360BD0)
#define EKLLEGMAKGI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EKLLEGMAKGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D72B0)
#define EKLLEGMAKGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKLLEGMAKGI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D72F0)
#define EKLLEGMAKGI___INIT_OFFSET UNITYSDK_OFFSET(0x7D7290)

inline static constexpr unsigned int EKLLEGMAKGI_TypeDefinitionIndex = 10114;

struct alignas(8) EKLLEGMAKGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKLLEGMAKGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EKLLEGMAKGI DOPFJPBKCBM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EKLLEGMAKGI CCPFNEJPEPE)
	{
		return ((::EKLLEGMAKGI(*)(::FlatBuffers::ByteBuffer*, ::EKLLEGMAKGI))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_DOPFJPBKCBM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EKLLEGMAKGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKLLEGMAKGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EKLLEGMAKGI DOPFJPBKCBM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKLLEGMAKGI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_DOPFJPBKCBM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLLEGMAKGI_ELHEGLOJKPK_OFFSET))(this);
	}
};
