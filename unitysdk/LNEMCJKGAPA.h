#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNEMCJKGAPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LNEMCJKGAPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839760)
#define LNEMCJKGAPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNEMCJKGAPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8397A0)
#define LNEMCJKGAPA_KEPAPLMKEOM_1_OFFSET UNITYSDK_OFFSET(0x17C4C7E0)
#define LNEMCJKGAPA_KEPAPLMKEOM_OFFSET UNITYSDK_OFFSET(0x17C4C770)
#define LNEMCJKGAPA___INIT_OFFSET UNITYSDK_OFFSET(0x839740)

inline static constexpr unsigned int LNEMCJKGAPA_TypeDefinitionIndex = 12225;

struct alignas(8) LNEMCJKGAPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNEMCJKGAPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LNEMCJKGAPA KEPAPLMKEOM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNEMCJKGAPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_KEPAPLMKEOM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LNEMCJKGAPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNEMCJKGAPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LNEMCJKGAPA KEPAPLMKEOM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LNEMCJKGAPA CCPFNEJPEPE)
	{
		return ((::LNEMCJKGAPA(*)(::FlatBuffers::ByteBuffer*, ::LNEMCJKGAPA))((::PBYTE)hIl2Cpp + LNEMCJKGAPA_KEPAPLMKEOM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
