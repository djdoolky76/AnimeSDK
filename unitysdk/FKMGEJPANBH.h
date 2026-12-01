#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IGKMBELGGHM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKMGEJPANBH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKMGEJPANBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKMGEJPANBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8171B0)
#define FKMGEJPANBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKMGEJPANBH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817200)
#define FKMGEJPANBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8171F0)
#define FKMGEJPANBH_NLJJCLEEBCH_1_OFFSET UNITYSDK_OFFSET(0x16DE9320)
#define FKMGEJPANBH_NLJJCLEEBCH_OFFSET UNITYSDK_OFFSET(0x16DE92B0)
#define FKMGEJPANBH___INIT_OFFSET UNITYSDK_OFFSET(0x817190)

inline static constexpr unsigned int FKMGEJPANBH_TypeDefinitionIndex = 12761;

struct alignas(8) FKMGEJPANBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMGEJPANBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMGEJPANBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMGEJPANBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FKMGEJPANBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMGEJPANBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMGEJPANBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IGKMBELGGHM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGKMBELGGHM&))((::PBYTE)hIl2Cpp + FKMGEJPANBH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FKMGEJPANBH NLJJCLEEBCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMGEJPANBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMGEJPANBH_NLJJCLEEBCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMGEJPANBH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FKMGEJPANBH NLJJCLEEBCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKMGEJPANBH CCPFNEJPEPE)
	{
		return ((::FKMGEJPANBH(*)(::FlatBuffers::ByteBuffer*, ::FKMGEJPANBH))((::PBYTE)hIl2Cpp + FKMGEJPANBH_NLJJCLEEBCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IGKMBELGGHM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGKMBELGGHM&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKMGEJPANBH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
