#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJKDIFOEOIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEMOMMDDGJC_BBICFAPAINM_1_OFFSET UNITYSDK_OFFSET(0x1D8071F0)
#define OEMOMMDDGJC_BBICFAPAINM_OFFSET UNITYSDK_OFFSET(0x1D807190)
#define OEMOMMDDGJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEMOMMDDGJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEMOMMDDGJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F9C0)
#define OEMOMMDDGJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEMOMMDDGJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F9B0)
#define OEMOMMDDGJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FA00)
#define OEMOMMDDGJC___INIT_OFFSET UNITYSDK_OFFSET(0x89F990)

inline static constexpr unsigned int OEMOMMDDGJC_TypeDefinitionIndex = 11633;

struct alignas(8) OEMOMMDDGJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEMOMMDDGJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OJKDIFOEOIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJKDIFOEOIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OEMOMMDDGJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEMOMMDDGJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEMOMMDDGJC BBICFAPAINM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEMOMMDDGJC CCPFNEJPEPE)
	{
		return ((::OEMOMMDDGJC(*)(::FlatBuffers::ByteBuffer*, ::OEMOMMDDGJC))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_BBICFAPAINM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJKDIFOEOIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJKDIFOEOIG&))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEMOMMDDGJC BBICFAPAINM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEMOMMDDGJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEMOMMDDGJC_BBICFAPAINM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
