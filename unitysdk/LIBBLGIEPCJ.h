#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIBBLGIEPCJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LIBBLGIEPCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842FA0)
#define LIBBLGIEPCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIBBLGIEPCJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842F90)
#define LIBBLGIEPCJ_PCLJBMPCIMI_1_OFFSET UNITYSDK_OFFSET(0x18073090)
#define LIBBLGIEPCJ_PCLJBMPCIMI_OFFSET UNITYSDK_OFFSET(0x18073020)
#define LIBBLGIEPCJ___INIT_OFFSET UNITYSDK_OFFSET(0x842F70)

inline static constexpr unsigned int LIBBLGIEPCJ_TypeDefinitionIndex = 14443;

struct alignas(8) LIBBLGIEPCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LIBBLGIEPCJ PCLJBMPCIMI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIBBLGIEPCJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_PCLJBMPCIMI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LIBBLGIEPCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIBBLGIEPCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LIBBLGIEPCJ PCLJBMPCIMI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LIBBLGIEPCJ CCPFNEJPEPE)
	{
		return ((::LIBBLGIEPCJ(*)(::FlatBuffers::ByteBuffer*, ::LIBBLGIEPCJ))((::PBYTE)hIl2Cpp + LIBBLGIEPCJ_PCLJBMPCIMI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
