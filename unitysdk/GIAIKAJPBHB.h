#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJEEJPPFELE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIAIKAJPBHB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GIAIKAJPBHB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GIAIKAJPBHB_EOJIKBBMMON_1_OFFSET UNITYSDK_OFFSET(0x1589EF10)
#define GIAIKAJPBHB_EOJIKBBMMON_OFFSET UNITYSDK_OFFSET(0x1589EE70)
#define GIAIKAJPBHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E29D0)
#define GIAIKAJPBHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GIAIKAJPBHB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2A10)
#define GIAIKAJPBHB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2A20)
#define GIAIKAJPBHB___INIT_OFFSET UNITYSDK_OFFSET(0x7E29B0)

inline static constexpr unsigned int GIAIKAJPBHB_TypeDefinitionIndex = 12561;

struct alignas(8) GIAIKAJPBHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIAIKAJPBHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJEEJPPFELE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJEEJPPFELE&))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GIAIKAJPBHB EOJIKBBMMON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GIAIKAJPBHB CCPFNEJPEPE)
	{
		return ((::GIAIKAJPBHB(*)(::FlatBuffers::ByteBuffer*, ::GIAIKAJPBHB))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_EOJIKBBMMON_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GIAIKAJPBHB EOJIKBBMMON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIAIKAJPBHB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_EOJIKBBMMON_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GIAIKAJPBHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIAIKAJPBHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CJEEJPPFELE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJEEJPPFELE&, ::System::Int32&))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAIKAJPBHB_ELHEGLOJKPK_OFFSET))(this);
	}
};
