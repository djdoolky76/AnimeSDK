#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFGIBGGEKHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMNPAHDPFIM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OMNPAHDPFIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OMNPAHDPFIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935AD0)
#define OMNPAHDPFIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMNPAHDPFIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935AC0)
#define OMNPAHDPFIM_IPADMLBEOBB_1_OFFSET UNITYSDK_OFFSET(0x1EB45000)
#define OMNPAHDPFIM_IPADMLBEOBB_OFFSET UNITYSDK_OFFSET(0x1EB44F90)
#define OMNPAHDPFIM___INIT_OFFSET UNITYSDK_OFFSET(0x935AA0)

inline static constexpr unsigned int OMNPAHDPFIM_TypeDefinitionIndex = 15792;

struct alignas(8) OMNPAHDPFIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMNPAHDPFIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFGIBGGEKHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFGIBGGEKHK&))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OMNPAHDPFIM IPADMLBEOBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMNPAHDPFIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_IPADMLBEOBB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OMNPAHDPFIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMNPAHDPFIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OMNPAHDPFIM IPADMLBEOBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OMNPAHDPFIM CCPFNEJPEPE)
	{
		return ((::OMNPAHDPFIM(*)(::FlatBuffers::ByteBuffer*, ::OMNPAHDPFIM))((::PBYTE)hIl2Cpp + OMNPAHDPFIM_IPADMLBEOBB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
