#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLECHJDMKEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMGOHPFIIOM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HMGOHPFIIOM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HMGOHPFIIOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838460)
#define HMGOHPFIIOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMGOHPFIIOM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838450)
#define HMGOHPFIIOM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8384A0)
#define HMGOHPFIIOM_MOFMMLKECHD_1_OFFSET UNITYSDK_OFFSET(0x17C25F70)
#define HMGOHPFIIOM_MOFMMLKECHD_OFFSET UNITYSDK_OFFSET(0x17C25EB0)
#define HMGOHPFIIOM___INIT_OFFSET UNITYSDK_OFFSET(0x838430)

inline static constexpr unsigned int HMGOHPFIIOM_TypeDefinitionIndex = 15121;

struct alignas(8) HMGOHPFIIOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGOHPFIIOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KLECHJDMKEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLECHJDMKEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HMGOHPFIIOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMGOHPFIIOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HMGOHPFIIOM MOFMMLKECHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HMGOHPFIIOM CCPFNEJPEPE)
	{
		return ((::HMGOHPFIIOM(*)(::FlatBuffers::ByteBuffer*, ::HMGOHPFIIOM))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_MOFMMLKECHD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLECHJDMKEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLECHJDMKEB&))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HMGOHPFIIOM MOFMMLKECHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMGOHPFIIOM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_MOFMMLKECHD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGOHPFIIOM_IGEMJOIFLJN_OFFSET))(this);
	}
};
