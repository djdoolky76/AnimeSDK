#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHBNLADENEF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IIGMNKFLIGE_DKJBEHBFEDO_1_OFFSET UNITYSDK_OFFSET(0x16950070)
#define IIGMNKFLIGE_DKJBEHBFEDO_OFFSET UNITYSDK_OFFSET(0x16950000)
#define IIGMNKFLIGE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IIGMNKFLIGE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IIGMNKFLIGE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A070)
#define IIGMNKFLIGE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIGMNKFLIGE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A060)
#define IIGMNKFLIGE___INIT_OFFSET UNITYSDK_OFFSET(0x80A040)

inline static constexpr unsigned int IIGMNKFLIGE_TypeDefinitionIndex = 12315;

struct alignas(8) IIGMNKFLIGE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGMNKFLIGE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IIGMNKFLIGE DKJBEHBFEDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIGMNKFLIGE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_DKJBEHBFEDO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::IIGMNKFLIGE DKJBEHBFEDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IIGMNKFLIGE CCPFNEJPEPE)
	{
		return ((::IIGMNKFLIGE(*)(::FlatBuffers::ByteBuffer*, ::IIGMNKFLIGE))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_DKJBEHBFEDO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHBNLADENEF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHBNLADENEF&))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IIGMNKFLIGE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIGMNKFLIGE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGMNKFLIGE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
