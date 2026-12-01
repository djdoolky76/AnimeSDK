#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKDDOOMABCE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOBJILFPIPP_EBKKLJNMGHC_1_OFFSET UNITYSDK_OFFSET(0x1635A2C0)
#define GOBJILFPIPP_EBKKLJNMGHC_OFFSET UNITYSDK_OFFSET(0x1635A250)
#define GOBJILFPIPP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GOBJILFPIPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GOBJILFPIPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F98D0)
#define GOBJILFPIPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOBJILFPIPP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7F98C0)
#define GOBJILFPIPP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F98B0)
#define GOBJILFPIPP___INIT_OFFSET UNITYSDK_OFFSET(0x7F9890)

inline static constexpr unsigned int GOBJILFPIPP_TypeDefinitionIndex = 10303;

struct alignas(8) GOBJILFPIPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBJILFPIPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOBJILFPIPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBJILFPIPP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GOBJILFPIPP EBKKLJNMGHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOBJILFPIPP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOBJILFPIPP_EBKKLJNMGHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GOBJILFPIPP EBKKLJNMGHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GOBJILFPIPP CCPFNEJPEPE)
	{
		return ((::GOBJILFPIPP(*)(::FlatBuffers::ByteBuffer*, ::GOBJILFPIPP))((::PBYTE)hIl2Cpp + GOBJILFPIPP_EBKKLJNMGHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKDDOOMABCE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKDDOOMABCE&, ::System::Int32&))((::PBYTE)hIl2Cpp + GOBJILFPIPP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBJILFPIPP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKDDOOMABCE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKDDOOMABCE&))((::PBYTE)hIl2Cpp + GOBJILFPIPP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GOBJILFPIPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOBJILFPIPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOBJILFPIPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
