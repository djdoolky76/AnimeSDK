#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPJFDAHIFGL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEIPPOMBCHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEIPPOMBCHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEIPPOMBCHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83DF90)
#define AEIPPOMBCHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEIPPOMBCHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83DFD0)
#define AEIPPOMBCHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83DF80)
#define AEIPPOMBCHO_MBGAGNMGJFO_1_OFFSET UNITYSDK_OFFSET(0x17F708A0)
#define AEIPPOMBCHO_MBGAGNMGJFO_OFFSET UNITYSDK_OFFSET(0x17F70830)
#define AEIPPOMBCHO___INIT_OFFSET UNITYSDK_OFFSET(0x83DF60)

inline static constexpr unsigned int AEIPPOMBCHO_TypeDefinitionIndex = 10623;

struct alignas(8) AEIPPOMBCHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEIPPOMBCHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AEIPPOMBCHO MBGAGNMGJFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEIPPOMBCHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_MBGAGNMGJFO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AEIPPOMBCHO MBGAGNMGJFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEIPPOMBCHO CCPFNEJPEPE)
	{
		return ((::AEIPPOMBCHO(*)(::FlatBuffers::ByteBuffer*, ::AEIPPOMBCHO))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_MBGAGNMGJFO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AEIPPOMBCHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEIPPOMBCHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPJFDAHIFGL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPJFDAHIFGL&))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPJFDAHIFGL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPJFDAHIFGL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEIPPOMBCHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
