#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBCOEHKDGCB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDOBAKPMFGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDOBAKPMFGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDOBAKPMFGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC290)
#define GDOBAKPMFGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDOBAKPMFGN_HBEPHJAJOLP_1_OFFSET UNITYSDK_OFFSET(0x145C4AC0)
#define GDOBAKPMFGN_HBEPHJAJOLP_OFFSET UNITYSDK_OFFSET(0x145C4A50)
#define GDOBAKPMFGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC2E0)
#define GDOBAKPMFGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC2D0)
#define GDOBAKPMFGN___INIT_OFFSET UNITYSDK_OFFSET(0x7AC270)

inline static constexpr unsigned int GDOBAKPMFGN_TypeDefinitionIndex = 9165;

struct alignas(8) GDOBAKPMFGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOBAKPMFGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IBCOEHKDGCB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBCOEHKDGCB&))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GDOBAKPMFGN HBEPHJAJOLP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDOBAKPMFGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_HBEPHJAJOLP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GDOBAKPMFGN HBEPHJAJOLP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDOBAKPMFGN CCPFNEJPEPE)
	{
		return ((::GDOBAKPMFGN(*)(::FlatBuffers::ByteBuffer*, ::GDOBAKPMFGN))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_HBEPHJAJOLP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GDOBAKPMFGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDOBAKPMFGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IBCOEHKDGCB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBCOEHKDGCB&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDOBAKPMFGN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
