#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEODFLMCGPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLFGKOIDILN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLFGKOIDILN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLFGKOIDILN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858850)
#define OLFGKOIDILN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLFGKOIDILN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858840)
#define OLFGKOIDILN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858830)
#define OLFGKOIDILN_LEMBGHBPKKP_1_OFFSET UNITYSDK_OFFSET(0x18C5F6B0)
#define OLFGKOIDILN_LEMBGHBPKKP_OFFSET UNITYSDK_OFFSET(0x18C5F570)
#define OLFGKOIDILN___INIT_OFFSET UNITYSDK_OFFSET(0x858810)

inline static constexpr unsigned int OLFGKOIDILN_TypeDefinitionIndex = 11326;

struct alignas(8) OLFGKOIDILN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFGKOIDILN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLFGKOIDILN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFGKOIDILN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OLFGKOIDILN LEMBGHBPKKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLFGKOIDILN CCPFNEJPEPE)
	{
		return ((::OLFGKOIDILN(*)(::FlatBuffers::ByteBuffer*, ::OLFGKOIDILN))((::PBYTE)hIl2Cpp + OLFGKOIDILN_LEMBGHBPKKP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEODFLMCGPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEODFLMCGPG&))((::PBYTE)hIl2Cpp + OLFGKOIDILN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OLFGKOIDILN LEMBGHBPKKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLFGKOIDILN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLFGKOIDILN_LEMBGHBPKKP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFGKOIDILN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEODFLMCGPG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEODFLMCGPG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLFGKOIDILN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OLFGKOIDILN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLFGKOIDILN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLFGKOIDILN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
