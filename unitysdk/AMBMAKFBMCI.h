#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHAGNGFIKPE.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMBMAKFBMCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMBMAKFBMCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8305E0)
#define AMBMAKFBMCI_FOPHDGLKMDO_1_OFFSET UNITYSDK_OFFSET(0x17957380)
#define AMBMAKFBMCI_FOPHDGLKMDO_OFFSET UNITYSDK_OFFSET(0x179572E0)
#define AMBMAKFBMCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMBMAKFBMCI_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AMBMAKFBMCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830620)
#define AMBMAKFBMCI___INIT_OFFSET UNITYSDK_OFFSET(0x8305C0)

inline static constexpr unsigned int AMBMAKFBMCI_TypeDefinitionIndex = 15542;

struct alignas(8) AMBMAKFBMCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMBMAKFBMCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AMBMAKFBMCI FOPHDGLKMDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMBMAKFBMCI CCPFNEJPEPE)
	{
		return ((::AMBMAKFBMCI(*)(::FlatBuffers::ByteBuffer*, ::AMBMAKFBMCI))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_FOPHDGLKMDO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AMBMAKFBMCI FOPHDGLKMDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMBMAKFBMCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_FOPHDGLKMDO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AMBMAKFBMCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMBMAKFBMCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::DHAGNGFIKPE> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::DHAGNGFIKPE>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBMAKFBMCI_IGEMJOIFLJN_OFFSET))(this);
	}
};
