#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKFGBLGBHEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DOMBHOGNDLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DOMBHOGNDLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DOMBHOGNDLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831BA0)
#define DOMBHOGNDLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOMBHOGNDLD_GJBJJJAGCLM_1_OFFSET UNITYSDK_OFFSET(0x17987E20)
#define DOMBHOGNDLD_GJBJJJAGCLM_OFFSET UNITYSDK_OFFSET(0x17987D80)
#define DOMBHOGNDLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831BE0)
#define DOMBHOGNDLD___INIT_OFFSET UNITYSDK_OFFSET(0x831B80)

inline static constexpr unsigned int DOMBHOGNDLD_TypeDefinitionIndex = 10326;

struct alignas(8) DOMBHOGNDLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOMBHOGNDLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKFGBLGBHEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKFGBLGBHEI&))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DOMBHOGNDLD GJBJJJAGCLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DOMBHOGNDLD CCPFNEJPEPE)
	{
		return ((::DOMBHOGNDLD(*)(::FlatBuffers::ByteBuffer*, ::DOMBHOGNDLD))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_GJBJJJAGCLM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DOMBHOGNDLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOMBHOGNDLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DOMBHOGNDLD GJBJJJAGCLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOMBHOGNDLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_GJBJJJAGCLM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMBHOGNDLD_IGEMJOIFLJN_OFFSET))(this);
	}
};
