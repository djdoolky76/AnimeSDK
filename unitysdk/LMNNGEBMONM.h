#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDCGPHINPFF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMNNGEBMONM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMNNGEBMONM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMNNGEBMONM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A9F0)
#define LMNNGEBMONM_GDCOFDNGAGE_1_OFFSET UNITYSDK_OFFSET(0x1772BB90)
#define LMNNGEBMONM_GDCOFDNGAGE_OFFSET UNITYSDK_OFFSET(0x1772BB20)
#define LMNNGEBMONM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMNNGEBMONM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82AA30)
#define LMNNGEBMONM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82AA40)
#define LMNNGEBMONM___INIT_OFFSET UNITYSDK_OFFSET(0x82A9D0)

inline static constexpr unsigned int LMNNGEBMONM_TypeDefinitionIndex = 14386;

struct alignas(8) LMNNGEBMONM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNGEBMONM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMNNGEBMONM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LMNNGEBMONM GDCOFDNGAGE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMNNGEBMONM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMNNGEBMONM_GDCOFDNGAGE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LMNNGEBMONM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMNNGEBMONM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMNNGEBMONM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDCGPHINPFF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDCGPHINPFF&))((::PBYTE)hIl2Cpp + LMNNGEBMONM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDCGPHINPFF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDCGPHINPFF&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNNGEBMONM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNGEBMONM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMNNGEBMONM GDCOFDNGAGE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMNNGEBMONM CCPFNEJPEPE)
	{
		return ((::LMNNGEBMONM(*)(::FlatBuffers::ByteBuffer*, ::LMNNGEBMONM))((::PBYTE)hIl2Cpp + LMNNGEBMONM_GDCOFDNGAGE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNGEBMONM_ELHEGLOJKPK_OFFSET))(this);
	}
};
