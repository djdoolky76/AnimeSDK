#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPALGEEJIMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPIHMNPDIMC_DGGAOJBDMCI_1_OFFSET UNITYSDK_OFFSET(0x1D52D720)
#define LPIHMNPDIMC_DGGAOJBDMCI_OFFSET UNITYSDK_OFFSET(0x1D52D6B0)
#define LPIHMNPDIMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPIHMNPDIMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPIHMNPDIMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89B8F0)
#define LPIHMNPDIMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPIHMNPDIMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89B940)
#define LPIHMNPDIMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89B930)
#define LPIHMNPDIMC___INIT_OFFSET UNITYSDK_OFFSET(0x89B8D0)

inline static constexpr unsigned int LPIHMNPDIMC_TypeDefinitionIndex = 9958;

struct alignas(8) LPIHMNPDIMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPIHMNPDIMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LPIHMNPDIMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPIHMNPDIMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPALGEEJIMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPALGEEJIMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LPIHMNPDIMC DGGAOJBDMCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPIHMNPDIMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_DGGAOJBDMCI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPALGEEJIMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPALGEEJIMP&))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LPIHMNPDIMC DGGAOJBDMCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPIHMNPDIMC CCPFNEJPEPE)
	{
		return ((::LPIHMNPDIMC(*)(::FlatBuffers::ByteBuffer*, ::LPIHMNPDIMC))((::PBYTE)hIl2Cpp + LPIHMNPDIMC_DGGAOJBDMCI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
