#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNKABLJMHCP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLLPOFJNBKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLLPOFJNBKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLLPOFJNBKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3DF0)
#define MLLPOFJNBKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLLPOFJNBKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3DE0)
#define MLLPOFJNBKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3DD0)
#define MLLPOFJNBKJ_KFJGPOPJMAN_1_OFFSET UNITYSDK_OFFSET(0x1DA04500)
#define MLLPOFJNBKJ_KFJGPOPJMAN_OFFSET UNITYSDK_OFFSET(0x1DA04400)
#define MLLPOFJNBKJ___INIT_OFFSET UNITYSDK_OFFSET(0x8A3DB0)

inline static constexpr unsigned int MLLPOFJNBKJ_TypeDefinitionIndex = 12565;

struct alignas(8) MLLPOFJNBKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNKABLJMHCP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNKABLJMHCP&))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MLLPOFJNBKJ KFJGPOPJMAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLLPOFJNBKJ CCPFNEJPEPE)
	{
		return ((::MLLPOFJNBKJ(*)(::FlatBuffers::ByteBuffer*, ::MLLPOFJNBKJ))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_KFJGPOPJMAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MLLPOFJNBKJ KFJGPOPJMAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLLPOFJNBKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_KFJGPOPJMAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BNKABLJMHCP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNKABLJMHCP&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MLLPOFJNBKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLLPOFJNBKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLPOFJNBKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
