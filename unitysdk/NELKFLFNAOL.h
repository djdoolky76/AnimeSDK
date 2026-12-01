#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOAIOHIFFKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NELKFLFNAOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NELKFLFNAOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NELKFLFNAOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BF60)
#define NELKFLFNAOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NELKFLFNAOL_HFFIJEOKMJK_1_OFFSET UNITYSDK_OFFSET(0x1E781F20)
#define NELKFLFNAOL_HFFIJEOKMJK_OFFSET UNITYSDK_OFFSET(0x1E781EC0)
#define NELKFLFNAOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BFA0)
#define NELKFLFNAOL___INIT_OFFSET UNITYSDK_OFFSET(0x92BF40)

inline static constexpr unsigned int NELKFLFNAOL_TypeDefinitionIndex = 11252;

struct alignas(8) NELKFLFNAOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKFLFNAOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NELKFLFNAOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NELKFLFNAOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NELKFLFNAOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NELKFLFNAOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKFLFNAOL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NELKFLFNAOL HFFIJEOKMJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NELKFLFNAOL CCPFNEJPEPE)
	{
		return ((::NELKFLFNAOL(*)(::FlatBuffers::ByteBuffer*, ::NELKFLFNAOL))((::PBYTE)hIl2Cpp + NELKFLFNAOL_HFFIJEOKMJK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKFLFNAOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NELKFLFNAOL HFFIJEOKMJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NELKFLFNAOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NELKFLFNAOL_HFFIJEOKMJK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOAIOHIFFKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOAIOHIFFKL&))((::PBYTE)hIl2Cpp + NELKFLFNAOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
