#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GOLCCEFDLBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANBDGOGFGOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANBDGOGFGOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANBDGOGFGOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813D40)
#define ANBDGOGFGOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANBDGOGFGOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813D80)
#define ANBDGOGFGOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813D30)
#define ANBDGOGFGOB_MDINNABLEIF_1_OFFSET UNITYSDK_OFFSET(0x16CD8860)
#define ANBDGOGFGOB_MDINNABLEIF_OFFSET UNITYSDK_OFFSET(0x16CD87F0)
#define ANBDGOGFGOB___INIT_OFFSET UNITYSDK_OFFSET(0x813D10)

inline static constexpr unsigned int ANBDGOGFGOB_TypeDefinitionIndex = 14486;

struct alignas(8) ANBDGOGFGOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANBDGOGFGOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ANBDGOGFGOB MDINNABLEIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANBDGOGFGOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_MDINNABLEIF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GOLCCEFDLBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GOLCCEFDLBH&))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ANBDGOGFGOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANBDGOGFGOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANBDGOGFGOB MDINNABLEIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANBDGOGFGOB CCPFNEJPEPE)
	{
		return ((::ANBDGOGFGOB(*)(::FlatBuffers::ByteBuffer*, ::ANBDGOGFGOB))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_MDINNABLEIF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GOLCCEFDLBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GOLCCEFDLBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANBDGOGFGOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
