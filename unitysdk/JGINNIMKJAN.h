#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBBDHEAIFPA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGINNIMKJAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JGINNIMKJAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JGINNIMKJAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821F20)
#define JGINNIMKJAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGINNIMKJAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x821F10)
#define JGINNIMKJAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821F00)
#define JGINNIMKJAN_MBAMEBDHJEA_1_OFFSET UNITYSDK_OFFSET(0x17441180)
#define JGINNIMKJAN_MBAMEBDHJEA_OFFSET UNITYSDK_OFFSET(0x174410E0)
#define JGINNIMKJAN___INIT_OFFSET UNITYSDK_OFFSET(0x821EE0)

inline static constexpr unsigned int JGINNIMKJAN_TypeDefinitionIndex = 11466;

struct alignas(8) JGINNIMKJAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGINNIMKJAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGINNIMKJAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JGINNIMKJAN MBAMEBDHJEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JGINNIMKJAN CCPFNEJPEPE)
	{
		return ((::JGINNIMKJAN(*)(::FlatBuffers::ByteBuffer*, ::JGINNIMKJAN))((::PBYTE)hIl2Cpp + JGINNIMKJAN_MBAMEBDHJEA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JGINNIMKJAN MBAMEBDHJEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGINNIMKJAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGINNIMKJAN_MBAMEBDHJEA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGINNIMKJAN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FBBDHEAIFPA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBBDHEAIFPA&, ::System::Int32&))((::PBYTE)hIl2Cpp + JGINNIMKJAN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBBDHEAIFPA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBBDHEAIFPA&))((::PBYTE)hIl2Cpp + JGINNIMKJAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JGINNIMKJAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGINNIMKJAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGINNIMKJAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGINNIMKJAN_ELHEGLOJKPK_OFFSET))(this);
	}
};
