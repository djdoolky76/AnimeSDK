#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MACLKONGKEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANCPDNILGON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANCPDNILGON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANCPDNILGON_FJKFCEAMBOH_1_OFFSET UNITYSDK_OFFSET(0x149A0750)
#define ANCPDNILGON_FJKFCEAMBOH_OFFSET UNITYSDK_OFFSET(0x149A06E0)
#define ANCPDNILGON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8BC0)
#define ANCPDNILGON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANCPDNILGON_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8BB0)
#define ANCPDNILGON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8BA0)
#define ANCPDNILGON___INIT_OFFSET UNITYSDK_OFFSET(0x7B8B80)

inline static constexpr unsigned int ANCPDNILGON_TypeDefinitionIndex = 17012;

struct alignas(8) ANCPDNILGON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCPDNILGON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANCPDNILGON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MACLKONGKEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MACLKONGKEG&))((::PBYTE)hIl2Cpp + ANCPDNILGON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ANCPDNILGON FJKFCEAMBOH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANCPDNILGON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANCPDNILGON_FJKFCEAMBOH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCPDNILGON_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCPDNILGON_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MACLKONGKEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MACLKONGKEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANCPDNILGON_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ANCPDNILGON FJKFCEAMBOH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANCPDNILGON CCPFNEJPEPE)
	{
		return ((::ANCPDNILGON(*)(::FlatBuffers::ByteBuffer*, ::ANCPDNILGON))((::PBYTE)hIl2Cpp + ANCPDNILGON_FJKFCEAMBOH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ANCPDNILGON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANCPDNILGON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANCPDNILGON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
