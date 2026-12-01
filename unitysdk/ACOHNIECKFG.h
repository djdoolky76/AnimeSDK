#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACOHNIECKFG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ACOHNIECKFG_EMDCBPGJNDF_1_OFFSET UNITYSDK_OFFSET(0x17F6F240)
#define ACOHNIECKFG_EMDCBPGJNDF_OFFSET UNITYSDK_OFFSET(0x17F6F1D0)
#define ACOHNIECKFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83DF00)
#define ACOHNIECKFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACOHNIECKFG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83DEF0)
#define ACOHNIECKFG___INIT_OFFSET UNITYSDK_OFFSET(0x83DED0)

inline static constexpr unsigned int ACOHNIECKFG_TypeDefinitionIndex = 12898;

struct alignas(8) ACOHNIECKFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHNIECKFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHNIECKFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ACOHNIECKFG EMDCBPGJNDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACOHNIECKFG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHNIECKFG_EMDCBPGJNDF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHNIECKFG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ACOHNIECKFG EMDCBPGJNDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ACOHNIECKFG CCPFNEJPEPE)
	{
		return ((::ACOHNIECKFG(*)(::FlatBuffers::ByteBuffer*, ::ACOHNIECKFG))((::PBYTE)hIl2Cpp + ACOHNIECKFG_EMDCBPGJNDF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHNIECKFG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ACOHNIECKFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACOHNIECKFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHNIECKFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
