#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEHBCDANLKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAKCKAGEIAP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PAKCKAGEIAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PAKCKAGEIAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887AC0)
#define PAKCKAGEIAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAKCKAGEIAP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887AA0)
#define PAKCKAGEIAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887AB0)
#define PAKCKAGEIAP_JHBFDLJCEDK_1_OFFSET UNITYSDK_OFFSET(0x1BB9D5E0)
#define PAKCKAGEIAP_JHBFDLJCEDK_OFFSET UNITYSDK_OFFSET(0x1BB9D2E0)
#define PAKCKAGEIAP___INIT_OFFSET UNITYSDK_OFFSET(0x887A80)

inline static constexpr unsigned int PAKCKAGEIAP_TypeDefinitionIndex = 9267;

struct alignas(8) PAKCKAGEIAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKCKAGEIAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PAKCKAGEIAP JHBFDLJCEDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PAKCKAGEIAP CCPFNEJPEPE)
	{
		return ((::PAKCKAGEIAP(*)(::FlatBuffers::ByteBuffer*, ::PAKCKAGEIAP))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_JHBFDLJCEDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEHBCDANLKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEHBCDANLKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEHBCDANLKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEHBCDANLKK&))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PAKCKAGEIAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAKCKAGEIAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PAKCKAGEIAP JHBFDLJCEDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAKCKAGEIAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKCKAGEIAP_JHBFDLJCEDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
