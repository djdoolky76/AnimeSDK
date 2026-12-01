#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHOOFOBEBED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHOOFOBEBED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D61F0)
#define OHOOFOBEBED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHOOFOBEBED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D61E0)
#define OHOOFOBEBED_INEJCPFFNCA_1_OFFSET UNITYSDK_OFFSET(0x1E0D1E60)
#define OHOOFOBEBED_INEJCPFFNCA_OFFSET UNITYSDK_OFFSET(0x1E0D1DF0)
#define OHOOFOBEBED___INIT_OFFSET UNITYSDK_OFFSET(0x8D61C0)

inline static constexpr unsigned int OHOOFOBEBED_TypeDefinitionIndex = 15025;

struct alignas(8) OHOOFOBEBED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOOFOBEBED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHOOFOBEBED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOOFOBEBED_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OHOOFOBEBED INEJCPFFNCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHOOFOBEBED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHOOFOBEBED_INEJCPFFNCA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOOFOBEBED_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OHOOFOBEBED INEJCPFFNCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHOOFOBEBED CCPFNEJPEPE)
	{
		return ((::OHOOFOBEBED(*)(::FlatBuffers::ByteBuffer*, ::OHOOFOBEBED))((::PBYTE)hIl2Cpp + OHOOFOBEBED_INEJCPFFNCA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OHOOFOBEBED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHOOFOBEBED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHOOFOBEBED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
