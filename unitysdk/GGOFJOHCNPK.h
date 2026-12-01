#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AAEFHJELKAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGOFJOHCNPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGOFJOHCNPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGOFJOHCNPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C4A0)
#define GGOFJOHCNPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGOFJOHCNPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C480)
#define GGOFJOHCNPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C490)
#define GGOFJOHCNPK_JMAIMNEHPBL_1_OFFSET UNITYSDK_OFFSET(0x18D30420)
#define GGOFJOHCNPK_JMAIMNEHPBL_OFFSET UNITYSDK_OFFSET(0x18D30120)
#define GGOFJOHCNPK___INIT_OFFSET UNITYSDK_OFFSET(0x85C460)

inline static constexpr unsigned int GGOFJOHCNPK_TypeDefinitionIndex = 9916;

struct alignas(8) GGOFJOHCNPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFJOHCNPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GGOFJOHCNPK JMAIMNEHPBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGOFJOHCNPK CCPFNEJPEPE)
	{
		return ((::GGOFJOHCNPK(*)(::FlatBuffers::ByteBuffer*, ::GGOFJOHCNPK))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_JMAIMNEHPBL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AAEFHJELKAK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAEFHJELKAK&, ::System::Int32&))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GGOFJOHCNPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGOFJOHCNPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AAEFHJELKAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAEFHJELKAK&))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GGOFJOHCNPK JMAIMNEHPBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGOFJOHCNPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFJOHCNPK_JMAIMNEHPBL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
