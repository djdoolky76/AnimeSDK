#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNBPGIPBMBB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJKGMEGDGNM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JJKGMEGDGNM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JJKGMEGDGNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838A70)
#define JJKGMEGDGNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJKGMEGDGNM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838A60)
#define JJKGMEGDGNM_MPBPINAEOPB_1_OFFSET UNITYSDK_OFFSET(0x17C36C80)
#define JJKGMEGDGNM_MPBPINAEOPB_OFFSET UNITYSDK_OFFSET(0x17C36C20)
#define JJKGMEGDGNM___INIT_OFFSET UNITYSDK_OFFSET(0x838A40)

inline static constexpr unsigned int JJKGMEGDGNM_TypeDefinitionIndex = 9868;

struct alignas(8) JJKGMEGDGNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJKGMEGDGNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JJKGMEGDGNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJKGMEGDGNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNBPGIPBMBB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNBPGIPBMBB&))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JJKGMEGDGNM MPBPINAEOPB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JJKGMEGDGNM CCPFNEJPEPE)
	{
		return ((::JJKGMEGDGNM(*)(::FlatBuffers::ByteBuffer*, ::JJKGMEGDGNM))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_MPBPINAEOPB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JJKGMEGDGNM MPBPINAEOPB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJKGMEGDGNM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJKGMEGDGNM_MPBPINAEOPB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
