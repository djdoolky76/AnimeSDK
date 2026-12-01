#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FEGICOIOCGO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCIMEIMACED_DCOAADDJINP_1_OFFSET UNITYSDK_OFFSET(0x14590280)
#define CCIMEIMACED_DCOAADDJINP_OFFSET UNITYSDK_OFFSET(0x145901E0)
#define CCIMEIMACED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCIMEIMACED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCIMEIMACED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AA950)
#define CCIMEIMACED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCIMEIMACED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AA9A0)
#define CCIMEIMACED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AA990)
#define CCIMEIMACED___INIT_OFFSET UNITYSDK_OFFSET(0x7AA930)

inline static constexpr unsigned int CCIMEIMACED_TypeDefinitionIndex = 11199;

struct alignas(8) CCIMEIMACED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIMEIMACED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIMEIMACED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FEGICOIOCGO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FEGICOIOCGO&))((::PBYTE)hIl2Cpp + CCIMEIMACED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CCIMEIMACED DCOAADDJINP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCIMEIMACED CCPFNEJPEPE)
	{
		return ((::CCIMEIMACED(*)(::FlatBuffers::ByteBuffer*, ::CCIMEIMACED))((::PBYTE)hIl2Cpp + CCIMEIMACED_DCOAADDJINP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CCIMEIMACED DCOAADDJINP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCIMEIMACED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIMEIMACED_DCOAADDJINP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CCIMEIMACED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCIMEIMACED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIMEIMACED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIMEIMACED_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIMEIMACED_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FEGICOIOCGO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FEGICOIOCGO&, ::System::Int32&))((::PBYTE)hIl2Cpp + CCIMEIMACED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
