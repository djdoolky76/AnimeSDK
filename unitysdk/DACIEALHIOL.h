#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJAPILADNLI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DACIEALHIOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DACIEALHIOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DACIEALHIOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E9D0)
#define DACIEALHIOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DACIEALHIOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E9C0)
#define DACIEALHIOL_MBNGFAFOLBA_1_OFFSET UNITYSDK_OFFSET(0x1933DE80)
#define DACIEALHIOL_MBNGFAFOLBA_OFFSET UNITYSDK_OFFSET(0x1933DE20)
#define DACIEALHIOL___INIT_OFFSET UNITYSDK_OFFSET(0x86E9A0)

inline static constexpr unsigned int DACIEALHIOL_TypeDefinitionIndex = 13050;

struct alignas(8) DACIEALHIOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DACIEALHIOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACIEALHIOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DACIEALHIOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DACIEALHIOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DACIEALHIOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACIEALHIOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DACIEALHIOL MBNGFAFOLBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DACIEALHIOL CCPFNEJPEPE)
	{
		return ((::DACIEALHIOL(*)(::FlatBuffers::ByteBuffer*, ::DACIEALHIOL))((::PBYTE)hIl2Cpp + DACIEALHIOL_MBNGFAFOLBA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DACIEALHIOL MBNGFAFOLBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DACIEALHIOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACIEALHIOL_MBNGFAFOLBA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DACIEALHIOL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJAPILADNLI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJAPILADNLI&))((::PBYTE)hIl2Cpp + DACIEALHIOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
