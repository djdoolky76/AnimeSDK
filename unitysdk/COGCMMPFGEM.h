#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKPCEFMCNOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COGCMMPFGEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COGCMMPFGEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COGCMMPFGEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6EA0)
#define COGCMMPFGEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COGCMMPFGEM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6E90)
#define COGCMMPFGEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6E80)
#define COGCMMPFGEM_OHJNIGIJNAN_1_OFFSET UNITYSDK_OFFSET(0x15350310)
#define COGCMMPFGEM_OHJNIGIJNAN_OFFSET UNITYSDK_OFFSET(0x153502A0)
#define COGCMMPFGEM___INIT_OFFSET UNITYSDK_OFFSET(0x7D6E60)

inline static constexpr unsigned int COGCMMPFGEM_TypeDefinitionIndex = 12772;

struct alignas(8) COGCMMPFGEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCMMPFGEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGCMMPFGEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::COGCMMPFGEM OHJNIGIJNAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COGCMMPFGEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGCMMPFGEM_OHJNIGIJNAN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCMMPFGEM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::COGCMMPFGEM OHJNIGIJNAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COGCMMPFGEM CCPFNEJPEPE)
	{
		return ((::COGCMMPFGEM(*)(::FlatBuffers::ByteBuffer*, ::COGCMMPFGEM))((::PBYTE)hIl2Cpp + COGCMMPFGEM_OHJNIGIJNAN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCMMPFGEM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GKPCEFMCNOD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKPCEFMCNOD&, ::System::Int32&))((::PBYTE)hIl2Cpp + COGCMMPFGEM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::COGCMMPFGEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COGCMMPFGEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGCMMPFGEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKPCEFMCNOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKPCEFMCNOD&))((::PBYTE)hIl2Cpp + COGCMMPFGEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
