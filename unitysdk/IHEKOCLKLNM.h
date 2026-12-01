#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGOFEOFBAOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHEKOCLKLNM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHEKOCLKLNM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHEKOCLKLNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D480)
#define IHEKOCLKLNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHEKOCLKLNM_HEGBLLFBCFI_1_OFFSET UNITYSDK_OFFSET(0x1781ABB0)
#define IHEKOCLKLNM_HEGBLLFBCFI_OFFSET UNITYSDK_OFFSET(0x1781A910)
#define IHEKOCLKLNM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D460)
#define IHEKOCLKLNM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D470)
#define IHEKOCLKLNM___INIT_OFFSET UNITYSDK_OFFSET(0x82D440)

inline static constexpr unsigned int IHEKOCLKLNM_TypeDefinitionIndex = 9852;

struct alignas(8) IHEKOCLKLNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHEKOCLKLNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IHEKOCLKLNM HEGBLLFBCFI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHEKOCLKLNM CCPFNEJPEPE)
	{
		return ((::IHEKOCLKLNM(*)(::FlatBuffers::ByteBuffer*, ::IHEKOCLKLNM))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_HEGBLLFBCFI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGOFEOFBAOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGOFEOFBAOA&))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KGOFEOFBAOA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGOFEOFBAOA&, ::System::Int32&))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IHEKOCLKLNM HEGBLLFBCFI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHEKOCLKLNM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_HEGBLLFBCFI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IHEKOCLKLNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHEKOCLKLNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHEKOCLKLNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
