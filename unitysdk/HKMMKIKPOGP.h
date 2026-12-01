#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MECCKCBABLG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKMMKIKPOGP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKMMKIKPOGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKMMKIKPOGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CE80)
#define HKMMKIKPOGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKMMKIKPOGP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82CE70)
#define HKMMKIKPOGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CE60)
#define HKMMKIKPOGP_PCDELEMMOFO_1_OFFSET UNITYSDK_OFFSET(0x17810E90)
#define HKMMKIKPOGP_PCDELEMMOFO_OFFSET UNITYSDK_OFFSET(0x17810BF0)
#define HKMMKIKPOGP___INIT_OFFSET UNITYSDK_OFFSET(0x82CE40)

inline static constexpr unsigned int HKMMKIKPOGP_TypeDefinitionIndex = 11311;

struct alignas(8) HKMMKIKPOGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKMMKIKPOGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HKMMKIKPOGP PCDELEMMOFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKMMKIKPOGP CCPFNEJPEPE)
	{
		return ((::HKMMKIKPOGP(*)(::FlatBuffers::ByteBuffer*, ::HKMMKIKPOGP))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_PCDELEMMOFO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MECCKCBABLG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MECCKCBABLG&, ::System::Int32&))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MECCKCBABLG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MECCKCBABLG&))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HKMMKIKPOGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKMMKIKPOGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKMMKIKPOGP PCDELEMMOFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKMMKIKPOGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKMMKIKPOGP_PCDELEMMOFO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
