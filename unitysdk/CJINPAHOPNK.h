#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ABAOKPPGLNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJINPAHOPNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJINPAHOPNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJINPAHOPNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AAB70)
#define CJINPAHOPNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJINPAHOPNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AAB50)
#define CJINPAHOPNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AAB60)
#define CJINPAHOPNK_LCODPOKCFIC_1_OFFSET UNITYSDK_OFFSET(0x14597360)
#define CJINPAHOPNK_LCODPOKCFIC_OFFSET UNITYSDK_OFFSET(0x14597060)
#define CJINPAHOPNK___INIT_OFFSET UNITYSDK_OFFSET(0x7AAB30)

inline static constexpr unsigned int CJINPAHOPNK_TypeDefinitionIndex = 12837;

struct alignas(8) CJINPAHOPNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJINPAHOPNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJINPAHOPNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CJINPAHOPNK LCODPOKCFIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJINPAHOPNK CCPFNEJPEPE)
	{
		return ((::CJINPAHOPNK(*)(::FlatBuffers::ByteBuffer*, ::CJINPAHOPNK))((::PBYTE)hIl2Cpp + CJINPAHOPNK_LCODPOKCFIC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ABAOKPPGLNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ABAOKPPGLNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + CJINPAHOPNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ABAOKPPGLNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ABAOKPPGLNC&))((::PBYTE)hIl2Cpp + CJINPAHOPNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJINPAHOPNK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CJINPAHOPNK LCODPOKCFIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJINPAHOPNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJINPAHOPNK_LCODPOKCFIC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJINPAHOPNK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CJINPAHOPNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJINPAHOPNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJINPAHOPNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
