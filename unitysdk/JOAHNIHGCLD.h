#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BMKPOKEMDMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOAHNIHGCLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JOAHNIHGCLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOAHNIHGCLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8125F0)
#define JOAHNIHGCLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOAHNIHGCLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812630)
#define JOAHNIHGCLD_NCIOMOGKPIP_1_OFFSET UNITYSDK_OFFSET(0x16C49C70)
#define JOAHNIHGCLD_NCIOMOGKPIP_OFFSET UNITYSDK_OFFSET(0x16C49C00)
#define JOAHNIHGCLD___INIT_OFFSET UNITYSDK_OFFSET(0x8125D0)

inline static constexpr unsigned int JOAHNIHGCLD_TypeDefinitionIndex = 10551;

struct alignas(8) JOAHNIHGCLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOAHNIHGCLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BMKPOKEMDMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BMKPOKEMDMA&))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JOAHNIHGCLD NCIOMOGKPIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOAHNIHGCLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_NCIOMOGKPIP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JOAHNIHGCLD NCIOMOGKPIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOAHNIHGCLD CCPFNEJPEPE)
	{
		return ((::JOAHNIHGCLD(*)(::FlatBuffers::ByteBuffer*, ::JOAHNIHGCLD))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_NCIOMOGKPIP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JOAHNIHGCLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOAHNIHGCLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAHNIHGCLD_IGEMJOIFLJN_OFFSET))(this);
	}
};
