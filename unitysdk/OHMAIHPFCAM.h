#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDMAKMKKFPP.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHMAIHPFCAM_DPOBAJIAIIB_1_OFFSET UNITYSDK_OFFSET(0x1D913080)
#define OHMAIHPFCAM_DPOBAJIAIIB_OFFSET UNITYSDK_OFFSET(0x1D913010)
#define OHMAIHPFCAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHMAIHPFCAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2A40)
#define OHMAIHPFCAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHMAIHPFCAM_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define OHMAIHPFCAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2A30)
#define OHMAIHPFCAM___INIT_OFFSET UNITYSDK_OFFSET(0x8A2A10)

inline static constexpr unsigned int OHMAIHPFCAM_TypeDefinitionIndex = 15519;

struct alignas(8) OHMAIHPFCAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHMAIHPFCAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OHMAIHPFCAM DPOBAJIAIIB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHMAIHPFCAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_DPOBAJIAIIB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OHMAIHPFCAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHMAIHPFCAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::IDMAKMKKFPP> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IDMAKMKKFPP>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::OHMAIHPFCAM DPOBAJIAIIB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHMAIHPFCAM CCPFNEJPEPE)
	{
		return ((::OHMAIHPFCAM(*)(::FlatBuffers::ByteBuffer*, ::OHMAIHPFCAM))((::PBYTE)hIl2Cpp + OHMAIHPFCAM_DPOBAJIAIIB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
