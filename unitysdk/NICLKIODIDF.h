#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJNINKOAPAJ.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NICLKIODIDF_AABAOOJACGG_1_OFFSET UNITYSDK_OFFSET(0x18C53120)
#define NICLKIODIDF_AABAOOJACGG_OFFSET UNITYSDK_OFFSET(0x18C530B0)
#define NICLKIODIDF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NICLKIODIDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858060)
#define NICLKIODIDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NICLKIODIDF_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define NICLKIODIDF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8580A0)
#define NICLKIODIDF___INIT_OFFSET UNITYSDK_OFFSET(0x858040)

inline static constexpr unsigned int NICLKIODIDF_TypeDefinitionIndex = 15787;

struct alignas(8) NICLKIODIDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NICLKIODIDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NICLKIODIDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::KJNINKOAPAJ> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KJNINKOAPAJ>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NICLKIODIDF_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::NICLKIODIDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NICLKIODIDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NICLKIODIDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NICLKIODIDF AABAOOJACGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NICLKIODIDF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NICLKIODIDF_AABAOOJACGG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NICLKIODIDF AABAOOJACGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NICLKIODIDF CCPFNEJPEPE)
	{
		return ((::NICLKIODIDF(*)(::FlatBuffers::ByteBuffer*, ::NICLKIODIDF))((::PBYTE)hIl2Cpp + NICLKIODIDF_AABAOOJACGG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NICLKIODIDF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NICLKIODIDF_ELHEGLOJKPK_OFFSET))(this);
	}
};
