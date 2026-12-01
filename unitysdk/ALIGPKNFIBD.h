#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLOJIDOKGMK.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALIGPKNFIBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALIGPKNFIBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5DA0)
#define ALIGPKNFIBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALIGPKNFIBD_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define ALIGPKNFIBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5DE0)
#define ALIGPKNFIBD_MIHEJCFMANL_1_OFFSET UNITYSDK_OFFSET(0x153366D0)
#define ALIGPKNFIBD_MIHEJCFMANL_OFFSET UNITYSDK_OFFSET(0x15336670)
#define ALIGPKNFIBD___INIT_OFFSET UNITYSDK_OFFSET(0x7D5D80)

inline static constexpr unsigned int ALIGPKNFIBD_TypeDefinitionIndex = 13434;

struct alignas(8) ALIGPKNFIBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALIGPKNFIBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ALIGPKNFIBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALIGPKNFIBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ALIGPKNFIBD MIHEJCFMANL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALIGPKNFIBD CCPFNEJPEPE)
	{
		return ((::ALIGPKNFIBD(*)(::FlatBuffers::ByteBuffer*, ::ALIGPKNFIBD))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_MIHEJCFMANL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ALIGPKNFIBD MIHEJCFMANL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALIGPKNFIBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_MIHEJCFMANL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::HLOJIDOKGMK> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::HLOJIDOKGMK>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALIGPKNFIBD_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
