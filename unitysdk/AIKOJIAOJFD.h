#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIKOJIAOJFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIKOJIAOJFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834440)
#define AIKOJIAOJFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIKOJIAOJFD_HGCEMFPOIDJ_1_OFFSET UNITYSDK_OFFSET(0x17ACA9D0)
#define AIKOJIAOJFD_HGCEMFPOIDJ_OFFSET UNITYSDK_OFFSET(0x17ACA960)
#define AIKOJIAOJFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834430)
#define AIKOJIAOJFD___INIT_OFFSET UNITYSDK_OFFSET(0x834410)

inline static constexpr unsigned int AIKOJIAOJFD_TypeDefinitionIndex = 10024;

struct alignas(8) AIKOJIAOJFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKOJIAOJFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AIKOJIAOJFD HGCEMFPOIDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIKOJIAOJFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_HGCEMFPOIDJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AIKOJIAOJFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIKOJIAOJFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIKOJIAOJFD HGCEMFPOIDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIKOJIAOJFD CCPFNEJPEPE)
	{
		return ((::AIKOJIAOJFD(*)(::FlatBuffers::ByteBuffer*, ::AIKOJIAOJFD))((::PBYTE)hIl2Cpp + AIKOJIAOJFD_HGCEMFPOIDJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
