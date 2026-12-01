#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BEEGAAKDGMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEPJLLNECBL_ALKOAEBPBDK_1_OFFSET UNITYSDK_OFFSET(0x177243B0)
#define LEPJLLNECBL_ALKOAEBPBDK_OFFSET UNITYSDK_OFFSET(0x17724310)
#define LEPJLLNECBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LEPJLLNECBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LEPJLLNECBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A4A0)
#define LEPJLLNECBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEPJLLNECBL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A490)
#define LEPJLLNECBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A4E0)
#define LEPJLLNECBL___INIT_OFFSET UNITYSDK_OFFSET(0x82A470)

inline static constexpr unsigned int LEPJLLNECBL_TypeDefinitionIndex = 14956;

struct alignas(8) LEPJLLNECBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPJLLNECBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEPJLLNECBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BEEGAAKDGMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEEGAAKDGMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + LEPJLLNECBL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LEPJLLNECBL ALKOAEBPBDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LEPJLLNECBL CCPFNEJPEPE)
	{
		return ((::LEPJLLNECBL(*)(::FlatBuffers::ByteBuffer*, ::LEPJLLNECBL))((::PBYTE)hIl2Cpp + LEPJLLNECBL_ALKOAEBPBDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BEEGAAKDGMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEEGAAKDGMP&))((::PBYTE)hIl2Cpp + LEPJLLNECBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LEPJLLNECBL ALKOAEBPBDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEPJLLNECBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEPJLLNECBL_ALKOAEBPBDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LEPJLLNECBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEPJLLNECBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEPJLLNECBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPJLLNECBL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPJLLNECBL_ELHEGLOJKPK_OFFSET))(this);
	}
};
