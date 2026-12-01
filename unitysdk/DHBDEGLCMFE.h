#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLJHOGNMHBE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHBDEGLCMFE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DHBDEGLCMFE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHBDEGLCMFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835D10)
#define DHBDEGLCMFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHBDEGLCMFE_HOOALALFAGE_1_OFFSET UNITYSDK_OFFSET(0x17AF2270)
#define DHBDEGLCMFE_HOOALALFAGE_OFFSET UNITYSDK_OFFSET(0x17AF2200)
#define DHBDEGLCMFE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835D50)
#define DHBDEGLCMFE___INIT_OFFSET UNITYSDK_OFFSET(0x835CF0)

inline static constexpr unsigned int DHBDEGLCMFE_TypeDefinitionIndex = 13453;

struct alignas(8) DHBDEGLCMFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHBDEGLCMFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DHBDEGLCMFE HOOALALFAGE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHBDEGLCMFE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_HOOALALFAGE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DHBDEGLCMFE HOOALALFAGE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHBDEGLCMFE CCPFNEJPEPE)
	{
		return ((::DHBDEGLCMFE(*)(::FlatBuffers::ByteBuffer*, ::DHBDEGLCMFE))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_HOOALALFAGE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLJHOGNMHBE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLJHOGNMHBE&))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DHBDEGLCMFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHBDEGLCMFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBDEGLCMFE_IGEMJOIFLJN_OFFSET))(this);
	}
};
