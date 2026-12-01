#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PCDIPIGAFOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OJCKCLCHHDP_APDEAMDEHBK_1_OFFSET UNITYSDK_OFFSET(0x1D261F50)
#define OJCKCLCHHDP_APDEAMDEHBK_OFFSET UNITYSDK_OFFSET(0x1D261C50)
#define OJCKCLCHHDP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OJCKCLCHHDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OJCKCLCHHDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899BF0)
#define OJCKCLCHHDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJCKCLCHHDP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899C30)
#define OJCKCLCHHDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899BE0)
#define OJCKCLCHHDP___INIT_OFFSET UNITYSDK_OFFSET(0x899BC0)

inline static constexpr unsigned int OJCKCLCHHDP_TypeDefinitionIndex = 14231;

struct alignas(8) OJCKCLCHHDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJCKCLCHHDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OJCKCLCHHDP APDEAMDEHBK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OJCKCLCHHDP CCPFNEJPEPE)
	{
		return ((::OJCKCLCHHDP(*)(::FlatBuffers::ByteBuffer*, ::OJCKCLCHHDP))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_APDEAMDEHBK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PCDIPIGAFOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCDIPIGAFOC&))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OJCKCLCHHDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJCKCLCHHDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PCDIPIGAFOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCDIPIGAFOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OJCKCLCHHDP APDEAMDEHBK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJCKCLCHHDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_APDEAMDEHBK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCKCLCHHDP_ELHEGLOJKPK_OFFSET))(this);
	}
};
