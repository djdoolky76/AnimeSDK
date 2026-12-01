#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MANFLDMOLNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPFFHFPLIBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CPFFHFPLIBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CPFFHFPLIBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806D20)
#define CPFFHFPLIBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPFFHFPLIBP_HFDMIDFFLHP_1_OFFSET UNITYSDK_OFFSET(0x168A2400)
#define CPFFHFPLIBP_HFDMIDFFLHP_OFFSET UNITYSDK_OFFSET(0x168A22C0)
#define CPFFHFPLIBP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806D10)
#define CPFFHFPLIBP___INIT_OFFSET UNITYSDK_OFFSET(0x806CF0)

inline static constexpr unsigned int CPFFHFPLIBP_TypeDefinitionIndex = 15492;

struct alignas(8) CPFFHFPLIBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPFFHFPLIBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CPFFHFPLIBP HFDMIDFFLHP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CPFFHFPLIBP CCPFNEJPEPE)
	{
		return ((::CPFFHFPLIBP(*)(::FlatBuffers::ByteBuffer*, ::CPFFHFPLIBP))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_HFDMIDFFLHP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MANFLDMOLNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MANFLDMOLNM&))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CPFFHFPLIBP HFDMIDFFLHP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPFFHFPLIBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_HFDMIDFFLHP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CPFFHFPLIBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPFFHFPLIBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFFHFPLIBP_ELHEGLOJKPK_OFFSET))(this);
	}
};
