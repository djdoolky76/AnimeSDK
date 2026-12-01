#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFIOIKEOGLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMOHPLJNLDI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMOHPLJNLDI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMOHPLJNLDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82AC50)
#define MMOHPLJNLDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMOHPLJNLDI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82AC90)
#define MMOHPLJNLDI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82AC40)
#define MMOHPLJNLDI_PLMINBHNJDE_1_OFFSET UNITYSDK_OFFSET(0x17733430)
#define MMOHPLJNLDI_PLMINBHNJDE_OFFSET UNITYSDK_OFFSET(0x17733130)
#define MMOHPLJNLDI___INIT_OFFSET UNITYSDK_OFFSET(0x82AC20)

inline static constexpr unsigned int MMOHPLJNLDI_TypeDefinitionIndex = 15829;

struct alignas(8) MMOHPLJNLDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMOHPLJNLDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MMOHPLJNLDI PLMINBHNJDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMOHPLJNLDI CCPFNEJPEPE)
	{
		return ((::MMOHPLJNLDI(*)(::FlatBuffers::ByteBuffer*, ::MMOHPLJNLDI))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_PLMINBHNJDE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFIOIKEOGLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFIOIKEOGLB&))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MMOHPLJNLDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMOHPLJNLDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFIOIKEOGLB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFIOIKEOGLB&, ::System::Int32&))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MMOHPLJNLDI PLMINBHNJDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMOHPLJNLDI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMOHPLJNLDI_PLMINBHNJDE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
