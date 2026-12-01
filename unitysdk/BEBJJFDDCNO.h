#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBPGONKPGJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEBJJFDDCNO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BEBJJFDDCNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BEBJJFDDCNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814030)
#define BEBJJFDDCNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEBJJFDDCNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814070)
#define BEBJJFDDCNO_JIECCPHDDDO_1_OFFSET UNITYSDK_OFFSET(0x16CDC650)
#define BEBJJFDDCNO_JIECCPHDDDO_OFFSET UNITYSDK_OFFSET(0x16CDC5F0)
#define BEBJJFDDCNO___INIT_OFFSET UNITYSDK_OFFSET(0x814010)

inline static constexpr unsigned int BEBJJFDDCNO_TypeDefinitionIndex = 15380;

struct alignas(8) BEBJJFDDCNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBJJFDDCNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BEBJJFDDCNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEBJJFDDCNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBPGONKPGJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBPGONKPGJJ&))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BEBJJFDDCNO JIECCPHDDDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BEBJJFDDCNO CCPFNEJPEPE)
	{
		return ((::BEBJJFDDCNO(*)(::FlatBuffers::ByteBuffer*, ::BEBJJFDDCNO))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_JIECCPHDDDO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BEBJJFDDCNO JIECCPHDDDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEBJJFDDCNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBJJFDDCNO_JIECCPHDDDO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
