#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMALDLOGPHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLJCFBKHLAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLJCFBKHLAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLJCFBKHLAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABF40)
#define FLJCFBKHLAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLJCFBKHLAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABF80)
#define FLJCFBKHLAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABF90)
#define FLJCFBKHLAD_JEPCHJKKCDP_1_OFFSET UNITYSDK_OFFSET(0x145BC550)
#define FLJCFBKHLAD_JEPCHJKKCDP_OFFSET UNITYSDK_OFFSET(0x145BC2B0)
#define FLJCFBKHLAD___INIT_OFFSET UNITYSDK_OFFSET(0x7ABF20)

inline static constexpr unsigned int FLJCFBKHLAD_TypeDefinitionIndex = 17123;

struct alignas(8) FLJCFBKHLAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLJCFBKHLAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FLJCFBKHLAD JEPCHJKKCDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLJCFBKHLAD CCPFNEJPEPE)
	{
		return ((::FLJCFBKHLAD(*)(::FlatBuffers::ByteBuffer*, ::FLJCFBKHLAD))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_JEPCHJKKCDP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FLJCFBKHLAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLJCFBKHLAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMALDLOGPHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMALDLOGPHN&))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMALDLOGPHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMALDLOGPHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FLJCFBKHLAD JEPCHJKKCDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLJCFBKHLAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_JEPCHJKKCDP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJCFBKHLAD_IGEMJOIFLJN_OFFSET))(this);
	}
};
