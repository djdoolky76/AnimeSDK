#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHCFLJHGENC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPGADJOIFOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPGADJOIFOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPGADJOIFOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2F10)
#define OPGADJOIFOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPGADJOIFOL_GKCLFILCJMM_1_OFFSET UNITYSDK_OFFSET(0x1D916120)
#define OPGADJOIFOL_GKCLFILCJMM_OFFSET UNITYSDK_OFFSET(0x1D916080)
#define OPGADJOIFOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2F00)
#define OPGADJOIFOL___INIT_OFFSET UNITYSDK_OFFSET(0x8A2EE0)

inline static constexpr unsigned int OPGADJOIFOL_TypeDefinitionIndex = 11306;

struct alignas(8) OPGADJOIFOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGADJOIFOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPGADJOIFOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGADJOIFOL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHCFLJHGENC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHCFLJHGENC&))((::PBYTE)hIl2Cpp + OPGADJOIFOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OPGADJOIFOL GKCLFILCJMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPGADJOIFOL CCPFNEJPEPE)
	{
		return ((::OPGADJOIFOL(*)(::FlatBuffers::ByteBuffer*, ::OPGADJOIFOL))((::PBYTE)hIl2Cpp + OPGADJOIFOL_GKCLFILCJMM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OPGADJOIFOL GKCLFILCJMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPGADJOIFOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPGADJOIFOL_GKCLFILCJMM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OPGADJOIFOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPGADJOIFOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPGADJOIFOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGADJOIFOL_ELHEGLOJKPK_OFFSET))(this);
	}
};
