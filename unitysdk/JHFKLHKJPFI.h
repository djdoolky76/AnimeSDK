#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OIADEHLJCMG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHFKLHKJPFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHFKLHKJPFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHFKLHKJPFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818400)
#define JHFKLHKJPFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHFKLHKJPFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818440)
#define JHFKLHKJPFI_JFKDKBHJGMC_1_OFFSET UNITYSDK_OFFSET(0x16E185C0)
#define JHFKLHKJPFI_JFKDKBHJGMC_OFFSET UNITYSDK_OFFSET(0x16E18550)
#define JHFKLHKJPFI___INIT_OFFSET UNITYSDK_OFFSET(0x8183E0)

inline static constexpr unsigned int JHFKLHKJPFI_TypeDefinitionIndex = 10981;

struct alignas(8) JHFKLHKJPFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHFKLHKJPFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OIADEHLJCMG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIADEHLJCMG&))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JHFKLHKJPFI JFKDKBHJGMC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHFKLHKJPFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_JFKDKBHJGMC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHFKLHKJPFI JFKDKBHJGMC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHFKLHKJPFI CCPFNEJPEPE)
	{
		return ((::JHFKLHKJPFI(*)(::FlatBuffers::ByteBuffer*, ::JHFKLHKJPFI))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_JFKDKBHJGMC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JHFKLHKJPFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHFKLHKJPFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKLHKJPFI_IGEMJOIFLJN_OFFSET))(this);
	}
};
