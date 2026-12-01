#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OMMGJBCCIBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMEMDGPJAII_AOEBKMIMKAL_1_OFFSET UNITYSDK_OFFSET(0x1DA053F0)
#define MMEMDGPJAII_AOEBKMIMKAL_OFFSET UNITYSDK_OFFSET(0x1DA05380)
#define MMEMDGPJAII_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMEMDGPJAII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMEMDGPJAII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3F20)
#define MMEMDGPJAII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMEMDGPJAII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3F10)
#define MMEMDGPJAII___INIT_OFFSET UNITYSDK_OFFSET(0x8A3EF0)

inline static constexpr unsigned int MMEMDGPJAII_TypeDefinitionIndex = 10861;

struct alignas(8) MMEMDGPJAII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEMDGPJAII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMEMDGPJAII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OMMGJBCCIBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OMMGJBCCIBI&))((::PBYTE)hIl2Cpp + MMEMDGPJAII_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEMDGPJAII_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MMEMDGPJAII AOEBKMIMKAL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMEMDGPJAII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMEMDGPJAII_AOEBKMIMKAL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MMEMDGPJAII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMEMDGPJAII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMEMDGPJAII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEMDGPJAII_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MMEMDGPJAII AOEBKMIMKAL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMEMDGPJAII CCPFNEJPEPE)
	{
		return ((::MMEMDGPJAII(*)(::FlatBuffers::ByteBuffer*, ::MMEMDGPJAII))((::PBYTE)hIl2Cpp + MMEMDGPJAII_AOEBKMIMKAL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
