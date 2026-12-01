#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOHMPMFPIDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJPKLCNBOMN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJPKLCNBOMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJPKLCNBOMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814E10)
#define CJPKLCNBOMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJPKLCNBOMN_HHOFEEJAPHP_1_OFFSET UNITYSDK_OFFSET(0x16CF1610)
#define CJPKLCNBOMN_HHOFEEJAPHP_OFFSET UNITYSDK_OFFSET(0x16CF15B0)
#define CJPKLCNBOMN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814E60)
#define CJPKLCNBOMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814E50)
#define CJPKLCNBOMN___INIT_OFFSET UNITYSDK_OFFSET(0x814DF0)

inline static constexpr unsigned int CJPKLCNBOMN_TypeDefinitionIndex = 11711;

struct alignas(8) CJPKLCNBOMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJPKLCNBOMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CJPKLCNBOMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJPKLCNBOMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CJPKLCNBOMN HHOFEEJAPHP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJPKLCNBOMN CCPFNEJPEPE)
	{
		return ((::CJPKLCNBOMN(*)(::FlatBuffers::ByteBuffer*, ::CJPKLCNBOMN))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_HHOFEEJAPHP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CJPKLCNBOMN HHOFEEJAPHP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJPKLCNBOMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_HHOFEEJAPHP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOHMPMFPIDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOHMPMFPIDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOHMPMFPIDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOHMPMFPIDN&))((::PBYTE)hIl2Cpp + CJPKLCNBOMN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
