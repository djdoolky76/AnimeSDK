#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GNBMMODNEGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJAPMBKLNAL_CIMNBGBCDKM_1_OFFSET UNITYSDK_OFFSET(0x17C4A160)
#define LJAPMBKLNAL_CIMNBGBCDKM_OFFSET UNITYSDK_OFFSET(0x17C49E60)
#define LJAPMBKLNAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LJAPMBKLNAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LJAPMBKLNAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839550)
#define LJAPMBKLNAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJAPMBKLNAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839530)
#define LJAPMBKLNAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839540)
#define LJAPMBKLNAL___INIT_OFFSET UNITYSDK_OFFSET(0x839510)

inline static constexpr unsigned int LJAPMBKLNAL_TypeDefinitionIndex = 9741;

struct alignas(8) LJAPMBKLNAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJAPMBKLNAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LJAPMBKLNAL CIMNBGBCDKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LJAPMBKLNAL CCPFNEJPEPE)
	{
		return ((::LJAPMBKLNAL(*)(::FlatBuffers::ByteBuffer*, ::LJAPMBKLNAL))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_CIMNBGBCDKM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GNBMMODNEGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNBMMODNEGK&))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GNBMMODNEGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNBMMODNEGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LJAPMBKLNAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJAPMBKLNAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LJAPMBKLNAL CIMNBGBCDKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJAPMBKLNAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_CIMNBGBCDKM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPMBKLNAL_ELHEGLOJKPK_OFFSET))(this);
	}
};
