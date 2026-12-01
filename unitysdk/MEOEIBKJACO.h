#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENLMLMMKJDH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEOEIBKJACO_DNJAAFPOGNA_1_OFFSET UNITYSDK_OFFSET(0x1497C700)
#define MEOEIBKJACO_DNJAAFPOGNA_OFFSET UNITYSDK_OFFSET(0x1497C6A0)
#define MEOEIBKJACO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEOEIBKJACO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEOEIBKJACO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7E50)
#define MEOEIBKJACO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEOEIBKJACO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7E40)
#define MEOEIBKJACO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7E90)
#define MEOEIBKJACO___INIT_OFFSET UNITYSDK_OFFSET(0x7B7E20)

inline static constexpr unsigned int MEOEIBKJACO_TypeDefinitionIndex = 13912;

struct alignas(8) MEOEIBKJACO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOEIBKJACO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEOEIBKJACO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ENLMLMMKJDH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENLMLMMKJDH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MEOEIBKJACO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MEOEIBKJACO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEOEIBKJACO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEOEIBKJACO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOEIBKJACO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MEOEIBKJACO DNJAAFPOGNA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEOEIBKJACO CCPFNEJPEPE)
	{
		return ((::MEOEIBKJACO(*)(::FlatBuffers::ByteBuffer*, ::MEOEIBKJACO))((::PBYTE)hIl2Cpp + MEOEIBKJACO_DNJAAFPOGNA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOEIBKJACO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENLMLMMKJDH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENLMLMMKJDH&))((::PBYTE)hIl2Cpp + MEOEIBKJACO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MEOEIBKJACO DNJAAFPOGNA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEOEIBKJACO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEOEIBKJACO_DNJAAFPOGNA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
