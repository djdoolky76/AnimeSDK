#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMNKJNDPEKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIBCCOIBLAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIBCCOIBLAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIBCCOIBLAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2290)
#define FIBCCOIBLAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIBCCOIBLAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E22D0)
#define FIBCCOIBLAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E22E0)
#define FIBCCOIBLAE_NHPCCNMJFEE_1_OFFSET UNITYSDK_OFFSET(0x158924C0)
#define FIBCCOIBLAE_NHPCCNMJFEE_OFFSET UNITYSDK_OFFSET(0x15892380)
#define FIBCCOIBLAE___INIT_OFFSET UNITYSDK_OFFSET(0x7E2270)

inline static constexpr unsigned int FIBCCOIBLAE_TypeDefinitionIndex = 17689;

struct alignas(8) FIBCCOIBLAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIBCCOIBLAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FIBCCOIBLAE NHPCCNMJFEE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIBCCOIBLAE CCPFNEJPEPE)
	{
		return ((::FIBCCOIBLAE(*)(::FlatBuffers::ByteBuffer*, ::FIBCCOIBLAE))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_NHPCCNMJFEE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMNKJNDPEKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNKJNDPEKC&))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FIBCCOIBLAE NHPCCNMJFEE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIBCCOIBLAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_NHPCCNMJFEE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FIBCCOIBLAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIBCCOIBLAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMNKJNDPEKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNKJNDPEKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBCCOIBLAE_IGEMJOIFLJN_OFFSET))(this);
	}
};
