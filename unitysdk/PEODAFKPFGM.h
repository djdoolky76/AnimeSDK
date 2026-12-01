#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKNCIGFNKLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEODAFKPFGM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEODAFKPFGM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEODAFKPFGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x967230)
#define PEODAFKPFGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEODAFKPFGM_HFINGMEPBIK_1_OFFSET UNITYSDK_OFFSET(0x1F731680)
#define PEODAFKPFGM_HFINGMEPBIK_OFFSET UNITYSDK_OFFSET(0x1F731620)
#define PEODAFKPFGM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x967280)
#define PEODAFKPFGM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x967270)
#define PEODAFKPFGM___INIT_OFFSET UNITYSDK_OFFSET(0x967210)

inline static constexpr unsigned int PEODAFKPFGM_TypeDefinitionIndex = 9530;

struct alignas(8) PEODAFKPFGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAFKPFGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEODAFKPFGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAFKPFGM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PEODAFKPFGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEODAFKPFGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEODAFKPFGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PEODAFKPFGM HFINGMEPBIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEODAFKPFGM CCPFNEJPEPE)
	{
		return ((::PEODAFKPFGM(*)(::FlatBuffers::ByteBuffer*, ::PEODAFKPFGM))((::PBYTE)hIl2Cpp + PEODAFKPFGM_HFINGMEPBIK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAFKPFGM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PEODAFKPFGM HFINGMEPBIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEODAFKPFGM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEODAFKPFGM_HFINGMEPBIK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PKNCIGFNKLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKNCIGFNKLB&))((::PBYTE)hIl2Cpp + PEODAFKPFGM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PKNCIGFNKLB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKNCIGFNKLB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEODAFKPFGM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
