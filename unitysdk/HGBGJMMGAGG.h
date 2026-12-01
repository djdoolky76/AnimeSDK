#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BEHNGOHNNNL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGBGJMMGAGG_DJIDBNOJIEA_1_OFFSET UNITYSDK_OFFSET(0x16365550)
#define HGBGJMMGAGG_DJIDBNOJIEA_OFFSET UNITYSDK_OFFSET(0x16365350)
#define HGBGJMMGAGG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HGBGJMMGAGG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGBGJMMGAGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA2E0)
#define HGBGJMMGAGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGBGJMMGAGG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA2D0)
#define HGBGJMMGAGG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA2C0)
#define HGBGJMMGAGG___INIT_OFFSET UNITYSDK_OFFSET(0x7FA2A0)

inline static constexpr unsigned int HGBGJMMGAGG_TypeDefinitionIndex = 14795;

struct alignas(8) HGBGJMMGAGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBGJMMGAGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BEHNGOHNNNL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEHNGOHNNNL&))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HGBGJMMGAGG DJIDBNOJIEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGBGJMMGAGG CCPFNEJPEPE)
	{
		return ((::HGBGJMMGAGG(*)(::FlatBuffers::ByteBuffer*, ::HGBGJMMGAGG))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_DJIDBNOJIEA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BEHNGOHNNNL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEHNGOHNNNL&, ::System::Int32&))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HGBGJMMGAGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBGJMMGAGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HGBGJMMGAGG DJIDBNOJIEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBGJMMGAGG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBGJMMGAGG_DJIDBNOJIEA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
