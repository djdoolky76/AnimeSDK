#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAGABLMKOLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIADIKFAHEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DIADIKFAHEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DIADIKFAHEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BA70)
#define DIADIKFAHEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIADIKFAHEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BA60)
#define DIADIKFAHEP_JNMNPCMCCGC_1_OFFSET UNITYSDK_OFFSET(0x190BB920)
#define DIADIKFAHEP_JNMNPCMCCGC_OFFSET UNITYSDK_OFFSET(0x190BB880)
#define DIADIKFAHEP___INIT_OFFSET UNITYSDK_OFFSET(0x86BA40)

inline static constexpr unsigned int DIADIKFAHEP_TypeDefinitionIndex = 14905;

struct alignas(8) DIADIKFAHEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIADIKFAHEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIADIKFAHEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIADIKFAHEP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIADIKFAHEP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DIADIKFAHEP JNMNPCMCCGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DIADIKFAHEP CCPFNEJPEPE)
	{
		return ((::DIADIKFAHEP(*)(::FlatBuffers::ByteBuffer*, ::DIADIKFAHEP))((::PBYTE)hIl2Cpp + DIADIKFAHEP_JNMNPCMCCGC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DIADIKFAHEP JNMNPCMCCGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIADIKFAHEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIADIKFAHEP_JNMNPCMCCGC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAGABLMKOLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAGABLMKOLB&))((::PBYTE)hIl2Cpp + DIADIKFAHEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DIADIKFAHEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIADIKFAHEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIADIKFAHEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
