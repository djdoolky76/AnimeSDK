#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAFOBJLPDCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBHKACKKKOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBHKACKKKOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBHKACKKKOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839960)
#define MBHKACKKKOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBHKACKKKOE_HCGMPLLNJCN_1_OFFSET UNITYSDK_OFFSET(0x17C54BC0)
#define MBHKACKKKOE_HCGMPLLNJCN_OFFSET UNITYSDK_OFFSET(0x17C54A20)
#define MBHKACKKKOE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8399A0)
#define MBHKACKKKOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839950)
#define MBHKACKKKOE___INIT_OFFSET UNITYSDK_OFFSET(0x839930)

inline static constexpr unsigned int MBHKACKKKOE_TypeDefinitionIndex = 17887;

struct alignas(8) MBHKACKKKOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHKACKKKOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBHKACKKKOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MBHKACKKKOE HCGMPLLNJCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBHKACKKKOE CCPFNEJPEPE)
	{
		return ((::MBHKACKKKOE(*)(::FlatBuffers::ByteBuffer*, ::MBHKACKKKOE))((::PBYTE)hIl2Cpp + MBHKACKKKOE_HCGMPLLNJCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAFOBJLPDCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAFOBJLPDCG&))((::PBYTE)hIl2Cpp + MBHKACKKKOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHKACKKKOE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHKACKKKOE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MBHKACKKKOE HCGMPLLNJCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBHKACKKKOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBHKACKKKOE_HCGMPLLNJCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MBHKACKKKOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBHKACKKKOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBHKACKKKOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BAFOBJLPDCG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAFOBJLPDCG&, ::System::Int32&))((::PBYTE)hIl2Cpp + MBHKACKKKOE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
