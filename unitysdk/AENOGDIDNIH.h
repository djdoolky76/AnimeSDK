#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJBMKLHMHMD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AENOGDIDNIH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AENOGDIDNIH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AENOGDIDNIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824780)
#define AENOGDIDNIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AENOGDIDNIH_HDIKBAABJFK_1_OFFSET UNITYSDK_OFFSET(0x174C9590)
#define AENOGDIDNIH_HDIKBAABJFK_OFFSET UNITYSDK_OFFSET(0x174C9290)
#define AENOGDIDNIH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x824760)
#define AENOGDIDNIH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824770)
#define AENOGDIDNIH___INIT_OFFSET UNITYSDK_OFFSET(0x824740)

inline static constexpr unsigned int AENOGDIDNIH_TypeDefinitionIndex = 11318;

struct alignas(8) AENOGDIDNIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AENOGDIDNIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENOGDIDNIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AENOGDIDNIH HDIKBAABJFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AENOGDIDNIH CCPFNEJPEPE)
	{
		return ((::AENOGDIDNIH(*)(::FlatBuffers::ByteBuffer*, ::AENOGDIDNIH))((::PBYTE)hIl2Cpp + AENOGDIDNIH_HDIKBAABJFK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJBMKLHMHMD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJBMKLHMHMD&, ::System::Int32&))((::PBYTE)hIl2Cpp + AENOGDIDNIH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AENOGDIDNIH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AENOGDIDNIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AENOGDIDNIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENOGDIDNIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJBMKLHMHMD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJBMKLHMHMD&))((::PBYTE)hIl2Cpp + AENOGDIDNIH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AENOGDIDNIH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AENOGDIDNIH HDIKBAABJFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AENOGDIDNIH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENOGDIDNIH_HDIKBAABJFK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
