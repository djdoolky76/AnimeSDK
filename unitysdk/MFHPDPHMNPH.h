#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFHPDPHMNPH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFHPDPHMNPH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F070)
#define MFHPDPHMNPH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFHPDPHMNPH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F0B0)
#define MFHPDPHMNPH_OGMHHJOMGGO_1_OFFSET UNITYSDK_OFFSET(0x1D7E7C40)
#define MFHPDPHMNPH_OGMHHJOMGGO_OFFSET UNITYSDK_OFFSET(0x1D7E7BD0)
#define MFHPDPHMNPH___INIT_OFFSET UNITYSDK_OFFSET(0x89F050)

inline static constexpr unsigned int MFHPDPHMNPH_TypeDefinitionIndex = 17646;

struct alignas(8) MFHPDPHMNPH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFHPDPHMNPH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MFHPDPHMNPH OGMHHJOMGGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFHPDPHMNPH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_OGMHHJOMGGO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MFHPDPHMNPH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFHPDPHMNPH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MFHPDPHMNPH OGMHHJOMGGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFHPDPHMNPH CCPFNEJPEPE)
	{
		return ((::MFHPDPHMNPH(*)(::FlatBuffers::ByteBuffer*, ::MFHPDPHMNPH))((::PBYTE)hIl2Cpp + MFHPDPHMNPH_OGMHHJOMGGO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
