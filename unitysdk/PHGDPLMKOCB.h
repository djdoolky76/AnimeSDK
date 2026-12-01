#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHGDPLMKOCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PHGDPLMKOCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FFC0)
#define PHGDPLMKOCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHGDPLMKOCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FFB0)
#define PHGDPLMKOCB_LMAAILGLOOK_1_OFFSET UNITYSDK_OFFSET(0x1D8171A0)
#define PHGDPLMKOCB_LMAAILGLOOK_OFFSET UNITYSDK_OFFSET(0x1D817130)
#define PHGDPLMKOCB___INIT_OFFSET UNITYSDK_OFFSET(0x89FF90)

inline static constexpr unsigned int PHGDPLMKOCB_TypeDefinitionIndex = 11516;

struct alignas(8) PHGDPLMKOCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHGDPLMKOCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PHGDPLMKOCB LMAAILGLOOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHGDPLMKOCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_LMAAILGLOOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PHGDPLMKOCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHGDPLMKOCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PHGDPLMKOCB LMAAILGLOOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PHGDPLMKOCB CCPFNEJPEPE)
	{
		return ((::PHGDPLMKOCB(*)(::FlatBuffers::ByteBuffer*, ::PHGDPLMKOCB))((::PBYTE)hIl2Cpp + PHGDPLMKOCB_LMAAILGLOOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
