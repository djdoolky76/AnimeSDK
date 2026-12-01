#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CPGICCAFGOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICANACMBNNO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICANACMBNNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICANACMBNNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79FBA0)
#define ICANACMBNNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICANACMBNNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79FBE0)
#define ICANACMBNNO_MDAJBMPHOGO_1_OFFSET UNITYSDK_OFFSET(0x141D6000)
#define ICANACMBNNO_MDAJBMPHOGO_OFFSET UNITYSDK_OFFSET(0x141D5F90)
#define ICANACMBNNO___INIT_OFFSET UNITYSDK_OFFSET(0x79FB80)

inline static constexpr unsigned int ICANACMBNNO_TypeDefinitionIndex = 9575;

struct alignas(8) ICANACMBNNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICANACMBNNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICANACMBNNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ICANACMBNNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICANACMBNNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICANACMBNNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICANACMBNNO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ICANACMBNNO MDAJBMPHOGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICANACMBNNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICANACMBNNO_MDAJBMPHOGO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICANACMBNNO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CPGICCAFGOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPGICCAFGOA&))((::PBYTE)hIl2Cpp + ICANACMBNNO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ICANACMBNNO MDAJBMPHOGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICANACMBNNO CCPFNEJPEPE)
	{
		return ((::ICANACMBNNO(*)(::FlatBuffers::ByteBuffer*, ::ICANACMBNNO))((::PBYTE)hIl2Cpp + ICANACMBNNO_MDAJBMPHOGO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
