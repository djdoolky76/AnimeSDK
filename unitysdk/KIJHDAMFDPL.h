#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKBCMGNPKMH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIJHDAMFDPL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIJHDAMFDPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIJHDAMFDPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DF30)
#define KIJHDAMFDPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIJHDAMFDPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DF20)
#define KIJHDAMFDPL_PJOIPLCFGJK_1_OFFSET UNITYSDK_OFFSET(0x1782C620)
#define KIJHDAMFDPL_PJOIPLCFGJK_OFFSET UNITYSDK_OFFSET(0x1782C580)
#define KIJHDAMFDPL___INIT_OFFSET UNITYSDK_OFFSET(0x82DF00)

inline static constexpr unsigned int KIJHDAMFDPL_TypeDefinitionIndex = 16585;

struct alignas(8) KIJHDAMFDPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIJHDAMFDPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KIJHDAMFDPL PJOIPLCFGJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIJHDAMFDPL CCPFNEJPEPE)
	{
		return ((::KIJHDAMFDPL(*)(::FlatBuffers::ByteBuffer*, ::KIJHDAMFDPL))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_PJOIPLCFGJK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KIJHDAMFDPL PJOIPLCFGJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIJHDAMFDPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_PJOIPLCFGJK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KIJHDAMFDPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIJHDAMFDPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKBCMGNPKMH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKBCMGNPKMH&))((::PBYTE)hIl2Cpp + KIJHDAMFDPL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
