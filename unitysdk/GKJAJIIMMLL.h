#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLKKPNMBBCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKJAJIIMMLL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKJAJIIMMLL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKJAJIIMMLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F97F0)
#define GKJAJIIMMLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKJAJIIMMLL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7F9830)
#define GKJAJIIMMLL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9840)
#define GKJAJIIMMLL_ILMECGMPCHM_1_OFFSET UNITYSDK_OFFSET(0x163557B0)
#define GKJAJIIMMLL_ILMECGMPCHM_OFFSET UNITYSDK_OFFSET(0x16355740)
#define GKJAJIIMMLL___INIT_OFFSET UNITYSDK_OFFSET(0x7F97D0)

inline static constexpr unsigned int GKJAJIIMMLL_TypeDefinitionIndex = 15651;

struct alignas(8) GKJAJIIMMLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKJAJIIMMLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GKJAJIIMMLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKJAJIIMMLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKJAJIIMMLL ILMECGMPCHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKJAJIIMMLL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_ILMECGMPCHM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PLKKPNMBBCG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLKKPNMBBCG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLKKPNMBBCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLKKPNMBBCG&))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GKJAJIIMMLL ILMECGMPCHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKJAJIIMMLL CCPFNEJPEPE)
	{
		return ((::GKJAJIIMMLL(*)(::FlatBuffers::ByteBuffer*, ::GKJAJIIMMLL))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_ILMECGMPCHM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJAJIIMMLL_IGEMJOIFLJN_OFFSET))(this);
	}
};
