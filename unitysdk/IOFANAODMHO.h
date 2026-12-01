#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOFANAODMHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IOFANAODMHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6C70)
#define IOFANAODMHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOFANAODMHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6C60)
#define IOFANAODMHO_IKDHHGAEFCG_1_OFFSET UNITYSDK_OFFSET(0x1495EDF0)
#define IOFANAODMHO_IKDHHGAEFCG_OFFSET UNITYSDK_OFFSET(0x1495ED80)
#define IOFANAODMHO___INIT_OFFSET UNITYSDK_OFFSET(0x7B6C40)

inline static constexpr unsigned int IOFANAODMHO_TypeDefinitionIndex = 11133;

struct alignas(8) IOFANAODMHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFANAODMHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOFANAODMHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFANAODMHO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IOFANAODMHO IKDHHGAEFCG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOFANAODMHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOFANAODMHO_IKDHHGAEFCG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFANAODMHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IOFANAODMHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOFANAODMHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOFANAODMHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IOFANAODMHO IKDHHGAEFCG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IOFANAODMHO CCPFNEJPEPE)
	{
		return ((::IOFANAODMHO(*)(::FlatBuffers::ByteBuffer*, ::IOFANAODMHO))((::PBYTE)hIl2Cpp + IOFANAODMHO_IKDHHGAEFCG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
