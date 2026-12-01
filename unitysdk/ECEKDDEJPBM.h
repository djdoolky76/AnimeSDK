#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECEKDDEJPBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ECEKDDEJPBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F890)
#define ECEKDDEJPBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECEKDDEJPBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F880)
#define ECEKDDEJPBM_PNMOPJNMDKO_1_OFFSET UNITYSDK_OFFSET(0x18620590)
#define ECEKDDEJPBM_PNMOPJNMDKO_OFFSET UNITYSDK_OFFSET(0x186204F0)
#define ECEKDDEJPBM___INIT_OFFSET UNITYSDK_OFFSET(0x84F860)

inline static constexpr unsigned int ECEKDDEJPBM_TypeDefinitionIndex = 16690;

struct alignas(8) ECEKDDEJPBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECEKDDEJPBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ECEKDDEJPBM PNMOPJNMDKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ECEKDDEJPBM CCPFNEJPEPE)
	{
		return ((::ECEKDDEJPBM(*)(::FlatBuffers::ByteBuffer*, ::ECEKDDEJPBM))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_PNMOPJNMDKO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ECEKDDEJPBM PNMOPJNMDKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECEKDDEJPBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_PNMOPJNMDKO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ECEKDDEJPBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECEKDDEJPBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEKDDEJPBM_ELHEGLOJKPK_OFFSET))(this);
	}
};
