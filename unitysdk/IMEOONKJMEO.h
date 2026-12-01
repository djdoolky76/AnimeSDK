#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ALNHHIMJGDM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMEOONKJMEO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMEOONKJMEO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMEOONKJMEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852710)
#define IMEOONKJMEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMEOONKJMEO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852750)
#define IMEOONKJMEO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852760)
#define IMEOONKJMEO_NAOMIJJLLNJ_1_OFFSET UNITYSDK_OFFSET(0x18907A20)
#define IMEOONKJMEO_NAOMIJJLLNJ_OFFSET UNITYSDK_OFFSET(0x189079B0)
#define IMEOONKJMEO___INIT_OFFSET UNITYSDK_OFFSET(0x8526F0)

inline static constexpr unsigned int IMEOONKJMEO_TypeDefinitionIndex = 14759;

struct alignas(8) IMEOONKJMEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOONKJMEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMEOONKJMEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IMEOONKJMEO NAOMIJJLLNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMEOONKJMEO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMEOONKJMEO_NAOMIJJLLNJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IMEOONKJMEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMEOONKJMEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMEOONKJMEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOONKJMEO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ALNHHIMJGDM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ALNHHIMJGDM&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMEOONKJMEO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IMEOONKJMEO NAOMIJJLLNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMEOONKJMEO CCPFNEJPEPE)
	{
		return ((::IMEOONKJMEO(*)(::FlatBuffers::ByteBuffer*, ::IMEOONKJMEO))((::PBYTE)hIl2Cpp + IMEOONKJMEO_NAOMIJJLLNJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOONKJMEO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ALNHHIMJGDM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ALNHHIMJGDM&))((::PBYTE)hIl2Cpp + IMEOONKJMEO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
