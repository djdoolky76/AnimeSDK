#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HMBKCJKLDAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILADJJMDCJE_CJLMBEBCDOK_1_OFFSET UNITYSDK_OFFSET(0x17C2D990)
#define ILADJJMDCJE_CJLMBEBCDOK_OFFSET UNITYSDK_OFFSET(0x17C2D8F0)
#define ILADJJMDCJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILADJJMDCJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILADJJMDCJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838670)
#define ILADJJMDCJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILADJJMDCJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838650)
#define ILADJJMDCJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838660)
#define ILADJJMDCJE___INIT_OFFSET UNITYSDK_OFFSET(0x838630)

inline static constexpr unsigned int ILADJJMDCJE_TypeDefinitionIndex = 14912;

struct alignas(8) ILADJJMDCJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILADJJMDCJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILADJJMDCJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HMBKCJKLDAP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMBKCJKLDAP&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILADJJMDCJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILADJJMDCJE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILADJJMDCJE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ILADJJMDCJE CJLMBEBCDOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILADJJMDCJE CCPFNEJPEPE)
	{
		return ((::ILADJJMDCJE(*)(::FlatBuffers::ByteBuffer*, ::ILADJJMDCJE))((::PBYTE)hIl2Cpp + ILADJJMDCJE_CJLMBEBCDOK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ILADJJMDCJE CJLMBEBCDOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILADJJMDCJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILADJJMDCJE_CJLMBEBCDOK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ILADJJMDCJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILADJJMDCJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILADJJMDCJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HMBKCJKLDAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMBKCJKLDAP&))((::PBYTE)hIl2Cpp + ILADJJMDCJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
