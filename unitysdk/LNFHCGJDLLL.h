#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOJLFJEKOBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNFHCGJDLLL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LNFHCGJDLLL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LNFHCGJDLLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DD60)
#define LNFHCGJDLLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNFHCGJDLLL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85DDA0)
#define LNFHCGJDLLL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DD50)
#define LNFHCGJDLLL_OAIJJPKFDDC_1_OFFSET UNITYSDK_OFFSET(0x18D6CFB0)
#define LNFHCGJDLLL_OAIJJPKFDDC_OFFSET UNITYSDK_OFFSET(0x18D6CF40)
#define LNFHCGJDLLL___INIT_OFFSET UNITYSDK_OFFSET(0x85DD30)

inline static constexpr unsigned int LNFHCGJDLLL_TypeDefinitionIndex = 12231;

struct alignas(8) LNFHCGJDLLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFHCGJDLLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LNFHCGJDLLL OAIJJPKFDDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNFHCGJDLLL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_OAIJJPKFDDC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DOJLFJEKOBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOJLFJEKOBJ&))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LNFHCGJDLLL OAIJJPKFDDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LNFHCGJDLLL CCPFNEJPEPE)
	{
		return ((::LNFHCGJDLLL(*)(::FlatBuffers::ByteBuffer*, ::LNFHCGJDLLL))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_OAIJJPKFDDC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LNFHCGJDLLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNFHCGJDLLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DOJLFJEKOBJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOJLFJEKOBJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + LNFHCGJDLLL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
