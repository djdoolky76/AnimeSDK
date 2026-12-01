#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCBNLBEJPHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KINHJBEFAHD_DMKIPJMJKDN_1_OFFSET UNITYSDK_OFFSET(0x182596A0)
#define KINHJBEFAHD_DMKIPJMJKDN_OFFSET UNITYSDK_OFFSET(0x18259630)
#define KINHJBEFAHD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KINHJBEFAHD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KINHJBEFAHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849BD0)
#define KINHJBEFAHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KINHJBEFAHD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849BC0)
#define KINHJBEFAHD___INIT_OFFSET UNITYSDK_OFFSET(0x849BA0)

inline static constexpr unsigned int KINHJBEFAHD_TypeDefinitionIndex = 16021;

struct alignas(8) KINHJBEFAHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KINHJBEFAHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KINHJBEFAHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KINHJBEFAHD DMKIPJMJKDN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KINHJBEFAHD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KINHJBEFAHD_DMKIPJMJKDN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KINHJBEFAHD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KINHJBEFAHD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KINHJBEFAHD DMKIPJMJKDN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KINHJBEFAHD CCPFNEJPEPE)
	{
		return ((::KINHJBEFAHD(*)(::FlatBuffers::ByteBuffer*, ::KINHJBEFAHD))((::PBYTE)hIl2Cpp + KINHJBEFAHD_DMKIPJMJKDN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OCBNLBEJPHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCBNLBEJPHE&))((::PBYTE)hIl2Cpp + KINHJBEFAHD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KINHJBEFAHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KINHJBEFAHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KINHJBEFAHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
