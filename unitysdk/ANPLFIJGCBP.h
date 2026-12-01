#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HKJCDCLLMAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANPLFIJGCBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANPLFIJGCBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANPLFIJGCBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862CF0)
#define ANPLFIJGCBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANPLFIJGCBP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862CE0)
#define ANPLFIJGCBP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862CD0)
#define ANPLFIJGCBP_JEFHNOEMPNG_1_OFFSET UNITYSDK_OFFSET(0x19012CA0)
#define ANPLFIJGCBP_JEFHNOEMPNG_OFFSET UNITYSDK_OFFSET(0x19012C30)
#define ANPLFIJGCBP___INIT_OFFSET UNITYSDK_OFFSET(0x862CB0)

inline static constexpr unsigned int ANPLFIJGCBP_TypeDefinitionIndex = 12130;

struct alignas(8) ANPLFIJGCBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPLFIJGCBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ANPLFIJGCBP JEFHNOEMPNG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANPLFIJGCBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_JEFHNOEMPNG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANPLFIJGCBP JEFHNOEMPNG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANPLFIJGCBP CCPFNEJPEPE)
	{
		return ((::ANPLFIJGCBP(*)(::FlatBuffers::ByteBuffer*, ::ANPLFIJGCBP))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_JEFHNOEMPNG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HKJCDCLLMAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKJCDCLLMAI&))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HKJCDCLLMAI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKJCDCLLMAI&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ANPLFIJGCBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANPLFIJGCBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPLFIJGCBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
