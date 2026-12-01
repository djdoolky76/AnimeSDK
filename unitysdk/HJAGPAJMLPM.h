#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DIDDBFLBPAL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJAGPAJMLPM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJAGPAJMLPM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJAGPAJMLPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817A40)
#define HJAGPAJMLPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJAGPAJMLPM_IFOONJFNHKJ_1_OFFSET UNITYSDK_OFFSET(0x16DFD9F0)
#define HJAGPAJMLPM_IFOONJFNHKJ_OFFSET UNITYSDK_OFFSET(0x16DFD980)
#define HJAGPAJMLPM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817A80)
#define HJAGPAJMLPM___INIT_OFFSET UNITYSDK_OFFSET(0x817A20)

inline static constexpr unsigned int HJAGPAJMLPM_TypeDefinitionIndex = 11184;

struct alignas(8) HJAGPAJMLPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJAGPAJMLPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HJAGPAJMLPM IFOONJFNHKJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJAGPAJMLPM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_IFOONJFNHKJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJAGPAJMLPM IFOONJFNHKJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJAGPAJMLPM CCPFNEJPEPE)
	{
		return ((::HJAGPAJMLPM(*)(::FlatBuffers::ByteBuffer*, ::HJAGPAJMLPM))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_IFOONJFNHKJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HJAGPAJMLPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJAGPAJMLPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DIDDBFLBPAL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DIDDBFLBPAL&))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAGPAJMLPM_ELHEGLOJKPK_OFFSET))(this);
	}
};
