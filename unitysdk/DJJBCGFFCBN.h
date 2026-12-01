#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADPGLGAGJBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJJBCGFFCBN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJJBCGFFCBN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJJBCGFFCBN_FCDNGPLDFCL_1_OFFSET UNITYSDK_OFFSET(0x149E6BD0)
#define DJJBCGFFCBN_FCDNGPLDFCL_OFFSET UNITYSDK_OFFSET(0x149E6B70)
#define DJJBCGFFCBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9A80)
#define DJJBCGFFCBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJJBCGFFCBN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9A70)
#define DJJBCGFFCBN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9A60)
#define DJJBCGFFCBN___INIT_OFFSET UNITYSDK_OFFSET(0x7B9A40)

inline static constexpr unsigned int DJJBCGFFCBN_TypeDefinitionIndex = 12286;

struct alignas(8) DJJBCGFFCBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJJBCGFFCBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ADPGLGAGJBN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADPGLGAGJBN&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DJJBCGFFCBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJJBCGFFCBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJJBCGFFCBN FCDNGPLDFCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJJBCGFFCBN CCPFNEJPEPE)
	{
		return ((::DJJBCGFFCBN(*)(::FlatBuffers::ByteBuffer*, ::DJJBCGFFCBN))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_FCDNGPLDFCL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DJJBCGFFCBN FCDNGPLDFCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJJBCGFFCBN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_FCDNGPLDFCL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ADPGLGAGJBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADPGLGAGJBN&))((::PBYTE)hIl2Cpp + DJJBCGFFCBN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
