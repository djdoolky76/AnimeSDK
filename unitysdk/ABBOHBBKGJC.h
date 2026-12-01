#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOLMEBGKMGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABBOHBBKGJC_AGLJAOIGFNC_1_OFFSET UNITYSDK_OFFSET(0x1CF70AF0)
#define ABBOHBBKGJC_AGLJAOIGFNC_OFFSET UNITYSDK_OFFSET(0x1CF70A80)
#define ABBOHBBKGJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ABBOHBBKGJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABBOHBBKGJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895450)
#define ABBOHBBKGJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABBOHBBKGJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895490)
#define ABBOHBBKGJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8954A0)
#define ABBOHBBKGJC___INIT_OFFSET UNITYSDK_OFFSET(0x895430)

inline static constexpr unsigned int ABBOHBBKGJC_TypeDefinitionIndex = 14389;

struct alignas(8) ABBOHBBKGJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABBOHBBKGJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ABBOHBBKGJC AGLJAOIGFNC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABBOHBBKGJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_AGLJAOIGFNC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOLMEBGKMGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOLMEBGKMGH&))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ABBOHBBKGJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABBOHBBKGJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ABBOHBBKGJC AGLJAOIGFNC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABBOHBBKGJC CCPFNEJPEPE)
	{
		return ((::ABBOHBBKGJC(*)(::FlatBuffers::ByteBuffer*, ::ABBOHBBKGJC))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_AGLJAOIGFNC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOLMEBGKMGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOLMEBGKMGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBOHBBKGJC_IGEMJOIFLJN_OFFSET))(this);
	}
};
