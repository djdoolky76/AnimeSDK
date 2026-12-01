#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPDKGOHOODC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPDKGOHOODC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7140)
#define DPDKGOHOODC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPDKGOHOODC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7180)
#define DPDKGOHOODC_LJLBPKBPPHA_1_OFFSET UNITYSDK_OFFSET(0x1535BF30)
#define DPDKGOHOODC_LJLBPKBPPHA_OFFSET UNITYSDK_OFFSET(0x1535BE90)
#define DPDKGOHOODC___INIT_OFFSET UNITYSDK_OFFSET(0x7D7120)

inline static constexpr unsigned int DPDKGOHOODC_TypeDefinitionIndex = 11117;

struct alignas(8) DPDKGOHOODC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKGOHOODC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDKGOHOODC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DPDKGOHOODC LJLBPKBPPHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPDKGOHOODC CCPFNEJPEPE)
	{
		return ((::DPDKGOHOODC(*)(::FlatBuffers::ByteBuffer*, ::DPDKGOHOODC))((::PBYTE)hIl2Cpp + DPDKGOHOODC_LJLBPKBPPHA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DPDKGOHOODC LJLBPKBPPHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPDKGOHOODC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDKGOHOODC_LJLBPKBPPHA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKGOHOODC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DPDKGOHOODC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPDKGOHOODC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDKGOHOODC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDKGOHOODC_IGEMJOIFLJN_OFFSET))(this);
	}
};
