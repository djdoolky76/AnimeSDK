#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJGFDPACKEJ_DJBEGPMMCMF_1_OFFSET UNITYSDK_OFFSET(0x1781B700)
#define IJGFDPACKEJ_DJBEGPMMCMF_OFFSET UNITYSDK_OFFSET(0x1781B640)
#define IJGFDPACKEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IJGFDPACKEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D520)
#define IJGFDPACKEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJGFDPACKEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D560)
#define IJGFDPACKEJ___INIT_OFFSET UNITYSDK_OFFSET(0x82D500)

inline static constexpr unsigned int IJGFDPACKEJ_TypeDefinitionIndex = 16479;

struct alignas(8) IJGFDPACKEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJGFDPACKEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IJGFDPACKEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJGFDPACKEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IJGFDPACKEJ DJBEGPMMCMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IJGFDPACKEJ CCPFNEJPEPE)
	{
		return ((::IJGFDPACKEJ(*)(::FlatBuffers::ByteBuffer*, ::IJGFDPACKEJ))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_DJBEGPMMCMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IJGFDPACKEJ DJBEGPMMCMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJGFDPACKEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_DJBEGPMMCMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGFDPACKEJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
