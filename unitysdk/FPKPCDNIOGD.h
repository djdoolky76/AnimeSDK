#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NKOIGIHDDFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPKPCDNIOGD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FPKPCDNIOGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FPKPCDNIOGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826B60)
#define FPKPCDNIOGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPKPCDNIOGD_GKGELKMLFAD_1_OFFSET UNITYSDK_OFFSET(0x17502C40)
#define FPKPCDNIOGD_GKGELKMLFAD_OFFSET UNITYSDK_OFFSET(0x17502BD0)
#define FPKPCDNIOGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826B50)
#define FPKPCDNIOGD___INIT_OFFSET UNITYSDK_OFFSET(0x826B30)

inline static constexpr unsigned int FPKPCDNIOGD_TypeDefinitionIndex = 9635;

struct alignas(8) FPKPCDNIOGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPKPCDNIOGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NKOIGIHDDFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKOIGIHDDFC&))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FPKPCDNIOGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPKPCDNIOGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FPKPCDNIOGD GKGELKMLFAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPKPCDNIOGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_GKGELKMLFAD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FPKPCDNIOGD GKGELKMLFAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FPKPCDNIOGD CCPFNEJPEPE)
	{
		return ((::FPKPCDNIOGD(*)(::FlatBuffers::ByteBuffer*, ::FPKPCDNIOGD))((::PBYTE)hIl2Cpp + FPKPCDNIOGD_GKGELKMLFAD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
