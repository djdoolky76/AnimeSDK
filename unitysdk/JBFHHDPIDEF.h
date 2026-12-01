#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBFHHDPIDEF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBFHHDPIDEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8181D0)
#define JBFHHDPIDEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBFHHDPIDEF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818210)
#define JBFHHDPIDEF_OGBKCLIDDGD_1_OFFSET UNITYSDK_OFFSET(0x16E15590)
#define JBFHHDPIDEF_OGBKCLIDDGD_OFFSET UNITYSDK_OFFSET(0x16E154D0)
#define JBFHHDPIDEF___INIT_OFFSET UNITYSDK_OFFSET(0x8181B0)

inline static constexpr unsigned int JBFHHDPIDEF_TypeDefinitionIndex = 11165;

struct alignas(8) JBFHHDPIDEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFHHDPIDEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JBFHHDPIDEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFHHDPIDEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBFHHDPIDEF OGBKCLIDDGD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBFHHDPIDEF CCPFNEJPEPE)
	{
		return ((::JBFHHDPIDEF(*)(::FlatBuffers::ByteBuffer*, ::JBFHHDPIDEF))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_OGBKCLIDDGD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JBFHHDPIDEF OGBKCLIDDGD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFHHDPIDEF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFHHDPIDEF_OGBKCLIDDGD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
