#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBOFDGMGNND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBOFDGMGNND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9358F0)
#define OBOFDGMGNND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBOFDGMGNND_GGGCBKKHMFO_1_OFFSET UNITYSDK_OFFSET(0x1EB3F4F0)
#define OBOFDGMGNND_GGGCBKKHMFO_OFFSET UNITYSDK_OFFSET(0x1EB3F480)
#define OBOFDGMGNND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x9358E0)
#define OBOFDGMGNND___INIT_OFFSET UNITYSDK_OFFSET(0x9358C0)

inline static constexpr unsigned int OBOFDGMGNND_TypeDefinitionIndex = 16472;

struct alignas(8) OBOFDGMGNND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFDGMGNND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOFDGMGNND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFDGMGNND_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OBOFDGMGNND GGGCBKKHMFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBOFDGMGNND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOFDGMGNND_GGGCBKKHMFO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFDGMGNND_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OBOFDGMGNND GGGCBKKHMFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBOFDGMGNND CCPFNEJPEPE)
	{
		return ((::OBOFDGMGNND(*)(::FlatBuffers::ByteBuffer*, ::OBOFDGMGNND))((::PBYTE)hIl2Cpp + OBOFDGMGNND_GGGCBKKHMFO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OBOFDGMGNND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBOFDGMGNND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOFDGMGNND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
