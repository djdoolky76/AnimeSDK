#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGFCDEJMLPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHENEGAAKBK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FHENEGAAKBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHENEGAAKBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836910)
#define FHENEGAAKBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHENEGAAKBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836950)
#define FHENEGAAKBK_MJFAIMKCJNG_1_OFFSET UNITYSDK_OFFSET(0x17B115A0)
#define FHENEGAAKBK_MJFAIMKCJNG_OFFSET UNITYSDK_OFFSET(0x17B11530)
#define FHENEGAAKBK___INIT_OFFSET UNITYSDK_OFFSET(0x8368F0)

inline static constexpr unsigned int FHENEGAAKBK_TypeDefinitionIndex = 14614;

struct alignas(8) FHENEGAAKBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENEGAAKBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHENEGAAKBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FHENEGAAKBK MJFAIMKCJNG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHENEGAAKBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHENEGAAKBK_MJFAIMKCJNG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGFCDEJMLPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGFCDEJMLPO&))((::PBYTE)hIl2Cpp + FHENEGAAKBK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FHENEGAAKBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHENEGAAKBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHENEGAAKBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENEGAAKBK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENEGAAKBK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FHENEGAAKBK MJFAIMKCJNG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHENEGAAKBK CCPFNEJPEPE)
	{
		return ((::FHENEGAAKBK(*)(::FlatBuffers::ByteBuffer*, ::FHENEGAAKBK))((::PBYTE)hIl2Cpp + FHENEGAAKBK_MJFAIMKCJNG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
