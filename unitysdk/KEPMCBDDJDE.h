#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBEPIJKPFKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEPMCBDDJDE_DEOOLMNMKKH_1_OFFSET UNITYSDK_OFFSET(0x18D5BB70)
#define KEPMCBDDJDE_DEOOLMNMKKH_OFFSET UNITYSDK_OFFSET(0x18D5BB00)
#define KEPMCBDDJDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KEPMCBDDJDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEPMCBDDJDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D540)
#define KEPMCBDDJDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEPMCBDDJDE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D580)
#define KEPMCBDDJDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D590)
#define KEPMCBDDJDE___INIT_OFFSET UNITYSDK_OFFSET(0x85D520)

inline static constexpr unsigned int KEPMCBDDJDE_TypeDefinitionIndex = 11276;

struct alignas(8) KEPMCBDDJDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPMCBDDJDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KEPMCBDDJDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEPMCBDDJDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FBEPIJKPFKI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBEPIJKPFKI&, ::System::Int32&))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBEPIJKPFKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBEPIJKPFKI&))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KEPMCBDDJDE DEOOLMNMKKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEPMCBDDJDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_DEOOLMNMKKH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KEPMCBDDJDE DEOOLMNMKKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KEPMCBDDJDE CCPFNEJPEPE)
	{
		return ((::KEPMCBDDJDE(*)(::FlatBuffers::ByteBuffer*, ::KEPMCBDDJDE))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_DEOOLMNMKKH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPMCBDDJDE_IGEMJOIFLJN_OFFSET))(this);
	}
};
