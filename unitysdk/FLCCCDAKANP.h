#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLNLEBDDAGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLCCCDAKANP_DIHHLOPEOFM_1_OFFSET UNITYSDK_OFFSET(0x1799B4C0)
#define FLCCCDAKANP_DIHHLOPEOFM_OFFSET UNITYSDK_OFFSET(0x1799B1C0)
#define FLCCCDAKANP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLCCCDAKANP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLCCCDAKANP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8322C0)
#define FLCCCDAKANP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLCCCDAKANP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8322B0)
#define FLCCCDAKANP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8322A0)
#define FLCCCDAKANP___INIT_OFFSET UNITYSDK_OFFSET(0x832280)

inline static constexpr unsigned int FLCCCDAKANP_TypeDefinitionIndex = 14151;

struct alignas(8) FLCCCDAKANP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCCCDAKANP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLCCCDAKANP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLCCCDAKANP DIHHLOPEOFM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLCCCDAKANP CCPFNEJPEPE)
	{
		return ((::FLCCCDAKANP(*)(::FlatBuffers::ByteBuffer*, ::FLCCCDAKANP))((::PBYTE)hIl2Cpp + FLCCCDAKANP_DIHHLOPEOFM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCCCDAKANP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BLNLEBDDAGM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLNLEBDDAGM&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLCCCDAKANP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FLCCCDAKANP DIHHLOPEOFM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLCCCDAKANP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLCCCDAKANP_DIHHLOPEOFM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FLCCCDAKANP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLCCCDAKANP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLCCCDAKANP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCCCDAKANP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BLNLEBDDAGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLNLEBDDAGM&))((::PBYTE)hIl2Cpp + FLCCCDAKANP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
