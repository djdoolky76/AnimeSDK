#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILEIOGEMBDI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPOCLEJLCOG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPOCLEJLCOG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPOCLEJLCOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C090)
#define DPOCLEJLCOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPOCLEJLCOG_HBFGKNNMBIP_1_OFFSET UNITYSDK_OFFSET(0x1A6BDBC0)
#define DPOCLEJLCOG_HBFGKNNMBIP_OFFSET UNITYSDK_OFFSET(0x1A6BDB50)
#define DPOCLEJLCOG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C0D0)
#define DPOCLEJLCOG___INIT_OFFSET UNITYSDK_OFFSET(0x87C070)

inline static constexpr unsigned int DPOCLEJLCOG_TypeDefinitionIndex = 15114;

struct alignas(8) DPOCLEJLCOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOCLEJLCOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DPOCLEJLCOG HBFGKNNMBIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPOCLEJLCOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_HBFGKNNMBIP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DPOCLEJLCOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPOCLEJLCOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPOCLEJLCOG HBFGKNNMBIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPOCLEJLCOG CCPFNEJPEPE)
	{
		return ((::DPOCLEJLCOG(*)(::FlatBuffers::ByteBuffer*, ::DPOCLEJLCOG))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_HBFGKNNMBIP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILEIOGEMBDI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILEIOGEMBDI&))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOCLEJLCOG_IGEMJOIFLJN_OFFSET))(this);
	}
};
