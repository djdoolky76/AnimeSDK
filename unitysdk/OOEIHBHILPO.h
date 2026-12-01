#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKHIFPLMFJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOEIHBHILPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OOEIHBHILPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOEIHBHILPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844660)
#define OOEIHBHILPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOEIHBHILPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844650)
#define OOEIHBHILPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8446A0)
#define OOEIHBHILPO_KLJPLKIBKLN_1_OFFSET UNITYSDK_OFFSET(0x1809CB20)
#define OOEIHBHILPO_KLJPLKIBKLN_OFFSET UNITYSDK_OFFSET(0x1809CA20)
#define OOEIHBHILPO___INIT_OFFSET UNITYSDK_OFFSET(0x844630)

inline static constexpr unsigned int OOEIHBHILPO_TypeDefinitionIndex = 16858;

struct alignas(8) OOEIHBHILPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIHBHILPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEIHBHILPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKHIFPLMFJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKHIFPLMFJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + OOEIHBHILPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OOEIHBHILPO KLJPLKIBKLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOEIHBHILPO CCPFNEJPEPE)
	{
		return ((::OOEIHBHILPO(*)(::FlatBuffers::ByteBuffer*, ::OOEIHBHILPO))((::PBYTE)hIl2Cpp + OOEIHBHILPO_KLJPLKIBKLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIHBHILPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OOEIHBHILPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOEIHBHILPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEIHBHILPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OOEIHBHILPO KLJPLKIBKLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOEIHBHILPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEIHBHILPO_KLJPLKIBKLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKHIFPLMFJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKHIFPLMFJB&))((::PBYTE)hIl2Cpp + OOEIHBHILPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIHBHILPO_IGEMJOIFLJN_OFFSET))(this);
	}
};
