#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NAIDPENCNBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNKBJGIIMFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PNKBJGIIMFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PNKBJGIIMFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x888270)
#define PNKBJGIIMFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNKBJGIIMFM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x888250)
#define PNKBJGIIMFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x888260)
#define PNKBJGIIMFM_JFNPPJJGLJE_1_OFFSET UNITYSDK_OFFSET(0x1BBA9320)
#define PNKBJGIIMFM_JFNPPJJGLJE_OFFSET UNITYSDK_OFFSET(0x1BBA92B0)
#define PNKBJGIIMFM___INIT_OFFSET UNITYSDK_OFFSET(0x888230)

inline static constexpr unsigned int PNKBJGIIMFM_TypeDefinitionIndex = 16859;

struct alignas(8) PNKBJGIIMFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNKBJGIIMFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PNKBJGIIMFM JFNPPJJGLJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNKBJGIIMFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_JFNPPJJGLJE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PNKBJGIIMFM JFNPPJJGLJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PNKBJGIIMFM CCPFNEJPEPE)
	{
		return ((::PNKBJGIIMFM(*)(::FlatBuffers::ByteBuffer*, ::PNKBJGIIMFM))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_JFNPPJJGLJE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NAIDPENCNBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAIDPENCNBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NAIDPENCNBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAIDPENCNBD&))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PNKBJGIIMFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNKBJGIIMFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKBJGIIMFM_ELHEGLOJKPK_OFFSET))(this);
	}
};
