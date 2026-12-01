#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OPBPMGKALDM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEKMGIIBKCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEKMGIIBKCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEKMGIIBKCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811080)
#define FEKMGIIBKCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEKMGIIBKCD_HIDNLAKKOFM_1_OFFSET UNITYSDK_OFFSET(0x16C15D20)
#define FEKMGIIBKCD_HIDNLAKKOFM_OFFSET UNITYSDK_OFFSET(0x16C15C80)
#define FEKMGIIBKCD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811070)
#define FEKMGIIBKCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811060)
#define FEKMGIIBKCD___INIT_OFFSET UNITYSDK_OFFSET(0x811040)

inline static constexpr unsigned int FEKMGIIBKCD_TypeDefinitionIndex = 12926;

struct alignas(8) FEKMGIIBKCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEKMGIIBKCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FEKMGIIBKCD HIDNLAKKOFM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEKMGIIBKCD CCPFNEJPEPE)
	{
		return ((::FEKMGIIBKCD(*)(::FlatBuffers::ByteBuffer*, ::FEKMGIIBKCD))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_HIDNLAKKOFM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FEKMGIIBKCD HIDNLAKKOFM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEKMGIIBKCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_HIDNLAKKOFM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OPBPMGKALDM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPBPMGKALDM&, ::System::Int32&))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OPBPMGKALDM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPBPMGKALDM&))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FEKMGIIBKCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEKMGIIBKCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEKMGIIBKCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
