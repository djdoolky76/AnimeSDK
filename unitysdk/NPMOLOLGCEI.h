#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBMAKDKOJBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPMOLOLGCEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NPMOLOLGCEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NPMOLOLGCEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E500)
#define NPMOLOLGCEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPMOLOLGCEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E4F0)
#define NPMOLOLGCEI_NFPGPOFIGKO_1_OFFSET UNITYSDK_OFFSET(0x1F14FAA0)
#define NPMOLOLGCEI_NFPGPOFIGKO_OFFSET UNITYSDK_OFFSET(0x1F14F9A0)
#define NPMOLOLGCEI___INIT_OFFSET UNITYSDK_OFFSET(0x94E4D0)

inline static constexpr unsigned int NPMOLOLGCEI_TypeDefinitionIndex = 10488;

struct alignas(8) NPMOLOLGCEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMOLOLGCEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NPMOLOLGCEI NFPGPOFIGKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NPMOLOLGCEI CCPFNEJPEPE)
	{
		return ((::NPMOLOLGCEI(*)(::FlatBuffers::ByteBuffer*, ::NPMOLOLGCEI))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_NFPGPOFIGKO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NPMOLOLGCEI NFPGPOFIGKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPMOLOLGCEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_NFPGPOFIGKO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBMAKDKOJBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBMAKDKOJBM&))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NPMOLOLGCEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPMOLOLGCEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMOLOLGCEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
