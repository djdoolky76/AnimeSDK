#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFJDNMOEKJI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALCINEMNGHB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALCINEMNGHB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALCINEMNGHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D17E0)
#define ALCINEMNGHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALCINEMNGHB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D17D0)
#define ALCINEMNGHB_NFJELCKMNKA_1_OFFSET UNITYSDK_OFFSET(0x15278060)
#define ALCINEMNGHB_NFJELCKMNKA_OFFSET UNITYSDK_OFFSET(0x15277FC0)
#define ALCINEMNGHB___INIT_OFFSET UNITYSDK_OFFSET(0x7D17B0)

inline static constexpr unsigned int ALCINEMNGHB_TypeDefinitionIndex = 14316;

struct alignas(8) ALCINEMNGHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCINEMNGHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCINEMNGHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALCINEMNGHB NFJELCKMNKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALCINEMNGHB CCPFNEJPEPE)
	{
		return ((::ALCINEMNGHB(*)(::FlatBuffers::ByteBuffer*, ::ALCINEMNGHB))((::PBYTE)hIl2Cpp + ALCINEMNGHB_NFJELCKMNKA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ALCINEMNGHB NFJELCKMNKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALCINEMNGHB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCINEMNGHB_NFJELCKMNKA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFJDNMOEKJI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFJDNMOEKJI&))((::PBYTE)hIl2Cpp + ALCINEMNGHB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCINEMNGHB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCINEMNGHB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ALCINEMNGHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALCINEMNGHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCINEMNGHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
