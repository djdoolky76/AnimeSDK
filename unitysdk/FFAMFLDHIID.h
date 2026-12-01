#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFAMFLDHIID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFAMFLDHIID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831FD0)
#define FFAMFLDHIID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFAMFLDHIID_HLJPCEGLPHD_1_OFFSET UNITYSDK_OFFSET(0x17995560)
#define FFAMFLDHIID_HLJPCEGLPHD_OFFSET UNITYSDK_OFFSET(0x17995460)
#define FFAMFLDHIID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x832010)
#define FFAMFLDHIID___INIT_OFFSET UNITYSDK_OFFSET(0x831FB0)

inline static constexpr unsigned int FFAMFLDHIID_TypeDefinitionIndex = 16691;

struct alignas(8) FFAMFLDHIID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMFLDHIID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMFLDHIID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FFAMFLDHIID HLJPCEGLPHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFAMFLDHIID CCPFNEJPEPE)
	{
		return ((::FFAMFLDHIID(*)(::FlatBuffers::ByteBuffer*, ::FFAMFLDHIID))((::PBYTE)hIl2Cpp + FFAMFLDHIID_HLJPCEGLPHD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMFLDHIID_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FFAMFLDHIID HLJPCEGLPHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFAMFLDHIID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMFLDHIID_HLJPCEGLPHD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FFAMFLDHIID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFAMFLDHIID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMFLDHIID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMFLDHIID_IGEMJOIFLJN_OFFSET))(this);
	}
};
