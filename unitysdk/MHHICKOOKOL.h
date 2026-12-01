#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BOKMPCAGILG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHHICKOOKOL_BNFGPLPDPOA_1_OFFSET UNITYSDK_OFFSET(0x1D9FFDE0)
#define MHHICKOOKOL_BNFGPLPDPOA_OFFSET UNITYSDK_OFFSET(0x1D9FFD70)
#define MHHICKOOKOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MHHICKOOKOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MHHICKOOKOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8231D0)
#define MHHICKOOKOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHHICKOOKOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x823210)
#define MHHICKOOKOL___INIT_OFFSET UNITYSDK_OFFSET(0x8231B0)

inline static constexpr unsigned int MHHICKOOKOL_TypeDefinitionIndex = 17413;

struct alignas(8) MHHICKOOKOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHICKOOKOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHHICKOOKOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BOKMPCAGILG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOKMPCAGILG&))((::PBYTE)hIl2Cpp + MHHICKOOKOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MHHICKOOKOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHHICKOOKOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHHICKOOKOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHICKOOKOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MHHICKOOKOL BNFGPLPDPOA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHHICKOOKOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHHICKOOKOL_BNFGPLPDPOA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MHHICKOOKOL BNFGPLPDPOA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MHHICKOOKOL CCPFNEJPEPE)
	{
		return ((::MHHICKOOKOL(*)(::FlatBuffers::ByteBuffer*, ::MHHICKOOKOL))((::PBYTE)hIl2Cpp + MHHICKOOKOL_BNFGPLPDPOA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHICKOOKOL_ELHEGLOJKPK_OFFSET))(this);
	}
};
