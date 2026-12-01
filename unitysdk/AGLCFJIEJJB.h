#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNPOOJCONOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGLCFJIEJJB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGLCFJIEJJB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGLCFJIEJJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8139E0)
#define AGLCFJIEJJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGLCFJIEJJB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8139D0)
#define AGLCFJIEJJB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813A20)
#define AGLCFJIEJJB_KBLDAGCGJDK_1_OFFSET UNITYSDK_OFFSET(0x16CD4660)
#define AGLCFJIEJJB_KBLDAGCGJDK_OFFSET UNITYSDK_OFFSET(0x16CD45C0)
#define AGLCFJIEJJB___INIT_OFFSET UNITYSDK_OFFSET(0x8139B0)

inline static constexpr unsigned int AGLCFJIEJJB_TypeDefinitionIndex = 17271;

struct alignas(8) AGLCFJIEJJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGLCFJIEJJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNPOOJCONOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNPOOJCONOH&))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AGLCFJIEJJB KBLDAGCGJDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGLCFJIEJJB CCPFNEJPEPE)
	{
		return ((::AGLCFJIEJJB(*)(::FlatBuffers::ByteBuffer*, ::AGLCFJIEJJB))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_KBLDAGCGJDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AGLCFJIEJJB KBLDAGCGJDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGLCFJIEJJB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_KBLDAGCGJDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BNPOOJCONOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNPOOJCONOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AGLCFJIEJJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGLCFJIEJJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLCFJIEJJB_IGEMJOIFLJN_OFFSET))(this);
	}
};
