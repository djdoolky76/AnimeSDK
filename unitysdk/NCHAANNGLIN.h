#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BMOCPNNIHKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCHAANNGLIN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCHAANNGLIN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCHAANNGLIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BEA0)
#define NCHAANNGLIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCHAANNGLIN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92BEF0)
#define NCHAANNGLIN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BEE0)
#define NCHAANNGLIN_ILBNLCCIJMB_1_OFFSET UNITYSDK_OFFSET(0x1E780010)
#define NCHAANNGLIN_ILBNLCCIJMB_OFFSET UNITYSDK_OFFSET(0x1E77FFA0)
#define NCHAANNGLIN___INIT_OFFSET UNITYSDK_OFFSET(0x92BE80)

inline static constexpr unsigned int NCHAANNGLIN_TypeDefinitionIndex = 9836;

struct alignas(8) NCHAANNGLIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHAANNGLIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHAANNGLIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BMOCPNNIHKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BMOCPNNIHKC&))((::PBYTE)hIl2Cpp + NCHAANNGLIN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NCHAANNGLIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCHAANNGLIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHAANNGLIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHAANNGLIN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NCHAANNGLIN ILBNLCCIJMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCHAANNGLIN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHAANNGLIN_ILBNLCCIJMB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NCHAANNGLIN ILBNLCCIJMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCHAANNGLIN CCPFNEJPEPE)
	{
		return ((::NCHAANNGLIN(*)(::FlatBuffers::ByteBuffer*, ::NCHAANNGLIN))((::PBYTE)hIl2Cpp + NCHAANNGLIN_ILBNLCCIJMB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BMOCPNNIHKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BMOCPNNIHKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NCHAANNGLIN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHAANNGLIN_ELHEGLOJKPK_OFFSET))(this);
	}
};
