#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJHLKAICKAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPHCBBCEFLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPHCBBCEFLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPHCBBCEFLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9BE0)
#define DPHCBBCEFLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPHCBBCEFLM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9C20)
#define DPHCBBCEFLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9BD0)
#define DPHCBBCEFLM_OFOFHBCKLDP_1_OFFSET UNITYSDK_OFFSET(0x149E9FC0)
#define DPHCBBCEFLM_OFOFHBCKLDP_OFFSET UNITYSDK_OFFSET(0x149E9F50)
#define DPHCBBCEFLM___INIT_OFFSET UNITYSDK_OFFSET(0x7B9BB0)

inline static constexpr unsigned int DPHCBBCEFLM_TypeDefinitionIndex = 10498;

struct alignas(8) DPHCBBCEFLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHCBBCEFLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DPHCBBCEFLM OFOFHBCKLDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHCBBCEFLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_OFOFHBCKLDP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DPHCBBCEFLM OFOFHBCKLDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPHCBBCEFLM CCPFNEJPEPE)
	{
		return ((::DPHCBBCEFLM(*)(::FlatBuffers::ByteBuffer*, ::DPHCBBCEFLM))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_OFOFHBCKLDP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DPHCBBCEFLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHCBBCEFLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJHLKAICKAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJHLKAICKAH&))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CJHLKAICKAH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJHLKAICKAH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPHCBBCEFLM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
