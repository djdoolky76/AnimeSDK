#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJMKEDBMOME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIEIHPBCDBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DIEIHPBCDBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DIEIHPBCDBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863CD0)
#define DIEIHPBCDBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIEIHPBCDBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863D10)
#define DIEIHPBCDBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863CC0)
#define DIEIHPBCDBM_OFHCBHODIBB_1_OFFSET UNITYSDK_OFFSET(0x19036280)
#define DIEIHPBCDBM_OFHCBHODIBB_OFFSET UNITYSDK_OFFSET(0x19036220)
#define DIEIHPBCDBM___INIT_OFFSET UNITYSDK_OFFSET(0x863CA0)

inline static constexpr unsigned int DIEIHPBCDBM_TypeDefinitionIndex = 14570;

struct alignas(8) DIEIHPBCDBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIEIHPBCDBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DIEIHPBCDBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIEIHPBCDBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJMKEDBMOME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJMKEDBMOME&, ::System::Int32&))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DIEIHPBCDBM OFHCBHODIBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DIEIHPBCDBM CCPFNEJPEPE)
	{
		return ((::DIEIHPBCDBM(*)(::FlatBuffers::ByteBuffer*, ::DIEIHPBCDBM))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_OFHCBHODIBB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DIEIHPBCDBM OFHCBHODIBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIEIHPBCDBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_OFHCBHODIBB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJMKEDBMOME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJMKEDBMOME&))((::PBYTE)hIl2Cpp + DIEIHPBCDBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
