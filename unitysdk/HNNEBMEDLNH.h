#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKMODPIOKNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNNEBMEDLNH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HNNEBMEDLNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNNEBMEDLNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828DD0)
#define HNNEBMEDLNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNNEBMEDLNH_IDAJFHGCDKJ_1_OFFSET UNITYSDK_OFFSET(0x176F8010)
#define HNNEBMEDLNH_IDAJFHGCDKJ_OFFSET UNITYSDK_OFFSET(0x176F7F10)
#define HNNEBMEDLNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828DC0)
#define HNNEBMEDLNH___INIT_OFFSET UNITYSDK_OFFSET(0x828DA0)

inline static constexpr unsigned int HNNEBMEDLNH_TypeDefinitionIndex = 17318;

struct alignas(8) HNNEBMEDLNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNNEBMEDLNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HNNEBMEDLNH IDAJFHGCDKJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNNEBMEDLNH CCPFNEJPEPE)
	{
		return ((::HNNEBMEDLNH(*)(::FlatBuffers::ByteBuffer*, ::HNNEBMEDLNH))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_IDAJFHGCDKJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HNNEBMEDLNH IDAJFHGCDKJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNNEBMEDLNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_IDAJFHGCDKJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKMODPIOKNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKMODPIOKNM&))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HNNEBMEDLNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNNEBMEDLNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNNEBMEDLNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
