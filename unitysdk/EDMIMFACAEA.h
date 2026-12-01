#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GFKHECPBHKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDMIMFACAEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDMIMFACAEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDMIMFACAEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84FA50)
#define EDMIMFACAEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDMIMFACAEA_HNDGHJIJELJ_1_OFFSET UNITYSDK_OFFSET(0x18622B40)
#define EDMIMFACAEA_HNDGHJIJELJ_OFFSET UNITYSDK_OFFSET(0x18622AA0)
#define EDMIMFACAEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84FA40)
#define EDMIMFACAEA___INIT_OFFSET UNITYSDK_OFFSET(0x84FA20)

inline static constexpr unsigned int EDMIMFACAEA_TypeDefinitionIndex = 9514;

struct alignas(8) EDMIMFACAEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMIMFACAEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDMIMFACAEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GFKHECPBHKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFKHECPBHKC&))((::PBYTE)hIl2Cpp + EDMIMFACAEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMIMFACAEA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EDMIMFACAEA HNDGHJIJELJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDMIMFACAEA CCPFNEJPEPE)
	{
		return ((::EDMIMFACAEA(*)(::FlatBuffers::ByteBuffer*, ::EDMIMFACAEA))((::PBYTE)hIl2Cpp + EDMIMFACAEA_HNDGHJIJELJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMIMFACAEA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EDMIMFACAEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDMIMFACAEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDMIMFACAEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDMIMFACAEA HNDGHJIJELJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDMIMFACAEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDMIMFACAEA_HNDGHJIJELJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
