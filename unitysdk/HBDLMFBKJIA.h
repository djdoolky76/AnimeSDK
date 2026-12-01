#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IACNOHNOBFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBDLMFBKJIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBDLMFBKJIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBDLMFBKJIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8921A0)
#define HBDLMFBKJIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBDLMFBKJIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892180)
#define HBDLMFBKJIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892190)
#define HBDLMFBKJIA_OBIKODMBMOH_1_OFFSET UNITYSDK_OFFSET(0x1CB89970)
#define HBDLMFBKJIA_OBIKODMBMOH_OFFSET UNITYSDK_OFFSET(0x1CB89900)
#define HBDLMFBKJIA___INIT_OFFSET UNITYSDK_OFFSET(0x892160)

inline static constexpr unsigned int HBDLMFBKJIA_TypeDefinitionIndex = 12609;

struct alignas(8) HBDLMFBKJIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBDLMFBKJIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IACNOHNOBFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IACNOHNOBFG&))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IACNOHNOBFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IACNOHNOBFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HBDLMFBKJIA OBIKODMBMOH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBDLMFBKJIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_OBIKODMBMOH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HBDLMFBKJIA OBIKODMBMOH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBDLMFBKJIA CCPFNEJPEPE)
	{
		return ((::HBDLMFBKJIA(*)(::FlatBuffers::ByteBuffer*, ::HBDLMFBKJIA))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_OBIKODMBMOH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HBDLMFBKJIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBDLMFBKJIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBDLMFBKJIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
