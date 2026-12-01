#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOLPMFOHHOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DAGMHAHBOGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DAGMHAHBOGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DAGMHAHBOGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2370)
#define DAGMHAHBOGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAGMHAHBOGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2360)
#define DAGMHAHBOGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D23B0)
#define DAGMHAHBOGN_KMCEKFECMJL_1_OFFSET UNITYSDK_OFFSET(0x152918A0)
#define DAGMHAHBOGN_KMCEKFECMJL_OFFSET UNITYSDK_OFFSET(0x15291830)
#define DAGMHAHBOGN___INIT_OFFSET UNITYSDK_OFFSET(0x7D2340)

inline static constexpr unsigned int DAGMHAHBOGN_TypeDefinitionIndex = 12623;

struct alignas(8) DAGMHAHBOGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAGMHAHBOGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EOLPMFOHHOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOLPMFOHHOA&))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DAGMHAHBOGN KMCEKFECMJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAGMHAHBOGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_KMCEKFECMJL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EOLPMFOHHOA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOLPMFOHHOA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DAGMHAHBOGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAGMHAHBOGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DAGMHAHBOGN KMCEKFECMJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DAGMHAHBOGN CCPFNEJPEPE)
	{
		return ((::DAGMHAHBOGN(*)(::FlatBuffers::ByteBuffer*, ::DAGMHAHBOGN))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_KMCEKFECMJL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGMHAHBOGN_ELHEGLOJKPK_OFFSET))(this);
	}
};
