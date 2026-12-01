#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPBNENKAFAL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGCOIHOLJCN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGCOIHOLJCN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGCOIHOLJCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F2B0)
#define OGCOIHOLJCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGCOIHOLJCN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F2F0)
#define OGCOIHOLJCN_LPMEEIGDCDM_1_OFFSET UNITYSDK_OFFSET(0x1AB8C9A0)
#define OGCOIHOLJCN_LPMEEIGDCDM_OFFSET UNITYSDK_OFFSET(0x1AB8C930)
#define OGCOIHOLJCN___INIT_OFFSET UNITYSDK_OFFSET(0x87F290)

inline static constexpr unsigned int OGCOIHOLJCN_TypeDefinitionIndex = 15242;

struct alignas(8) OGCOIHOLJCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGCOIHOLJCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OGCOIHOLJCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGCOIHOLJCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPBNENKAFAL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPBNENKAFAL&))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OGCOIHOLJCN LPMEEIGDCDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGCOIHOLJCN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_LPMEEIGDCDM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGCOIHOLJCN LPMEEIGDCDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGCOIHOLJCN CCPFNEJPEPE)
	{
		return ((::OGCOIHOLJCN(*)(::FlatBuffers::ByteBuffer*, ::OGCOIHOLJCN))((::PBYTE)hIl2Cpp + OGCOIHOLJCN_LPMEEIGDCDM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
