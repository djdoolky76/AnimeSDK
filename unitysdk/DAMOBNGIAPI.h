#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIGPKHFOBAC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DAMOBNGIAPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DAMOBNGIAPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DAMOBNGIAPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8639C0)
#define DAMOBNGIAPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAMOBNGIAPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8639A0)
#define DAMOBNGIAPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8639B0)
#define DAMOBNGIAPI_KBMKILKEMBG_1_OFFSET UNITYSDK_OFFSET(0x1902C870)
#define DAMOBNGIAPI_KBMKILKEMBG_OFFSET UNITYSDK_OFFSET(0x1900D2E0)
#define DAMOBNGIAPI___INIT_OFFSET UNITYSDK_OFFSET(0x863980)

inline static constexpr unsigned int DAMOBNGIAPI_TypeDefinitionIndex = 13816;

struct alignas(8) DAMOBNGIAPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAMOBNGIAPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FIGPKHFOBAC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIGPKHFOBAC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DAMOBNGIAPI KBMKILKEMBG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAMOBNGIAPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_KBMKILKEMBG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DAMOBNGIAPI KBMKILKEMBG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DAMOBNGIAPI CCPFNEJPEPE)
	{
		return ((::DAMOBNGIAPI(*)(::FlatBuffers::ByteBuffer*, ::DAMOBNGIAPI))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_KBMKILKEMBG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIGPKHFOBAC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIGPKHFOBAC&))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DAMOBNGIAPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAMOBNGIAPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAMOBNGIAPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
