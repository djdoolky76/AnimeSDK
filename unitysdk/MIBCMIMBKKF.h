#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMNIPIJGFEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIBCMIMBKKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIBCMIMBKKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIBCMIMBKKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5B30)
#define MIBCMIMBKKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIBCMIMBKKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5B70)
#define MIBCMIMBKKF_PBLAMCMBOCB_1_OFFSET UNITYSDK_OFFSET(0x1E0BF290)
#define MIBCMIMBKKF_PBLAMCMBOCB_OFFSET UNITYSDK_OFFSET(0x1E0BF220)
#define MIBCMIMBKKF___INIT_OFFSET UNITYSDK_OFFSET(0x8D5B10)

inline static constexpr unsigned int MIBCMIMBKKF_TypeDefinitionIndex = 15140;

struct alignas(8) MIBCMIMBKKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBCMIMBKKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MIBCMIMBKKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIBCMIMBKKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MIBCMIMBKKF PBLAMCMBOCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIBCMIMBKKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_PBLAMCMBOCB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMNIPIJGFEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMNIPIJGFEN&))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MIBCMIMBKKF PBLAMCMBOCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIBCMIMBKKF CCPFNEJPEPE)
	{
		return ((::MIBCMIMBKKF(*)(::FlatBuffers::ByteBuffer*, ::MIBCMIMBKKF))((::PBYTE)hIl2Cpp + MIBCMIMBKKF_PBLAMCMBOCB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
