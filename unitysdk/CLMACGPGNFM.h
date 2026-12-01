#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECAIMMBECOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLMACGPGNFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLMACGPGNFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLMACGPGNFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EEF0)
#define CLMACGPGNFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLMACGPGNFM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84EEE0)
#define CLMACGPGNFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EED0)
#define CLMACGPGNFM_JBKHGDODLFG_1_OFFSET UNITYSDK_OFFSET(0x18608C50)
#define CLMACGPGNFM_JBKHGDODLFG_OFFSET UNITYSDK_OFFSET(0x18608BB0)
#define CLMACGPGNFM___INIT_OFFSET UNITYSDK_OFFSET(0x84EEB0)

inline static constexpr unsigned int CLMACGPGNFM_TypeDefinitionIndex = 11142;

struct alignas(8) CLMACGPGNFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMACGPGNFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMACGPGNFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMACGPGNFM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CLMACGPGNFM JBKHGDODLFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLMACGPGNFM CCPFNEJPEPE)
	{
		return ((::CLMACGPGNFM(*)(::FlatBuffers::ByteBuffer*, ::CLMACGPGNFM))((::PBYTE)hIl2Cpp + CLMACGPGNFM_JBKHGDODLFG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CLMACGPGNFM JBKHGDODLFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMACGPGNFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMACGPGNFM_JBKHGDODLFG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMACGPGNFM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ECAIMMBECOA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECAIMMBECOA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLMACGPGNFM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CLMACGPGNFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMACGPGNFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMACGPGNFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECAIMMBECOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECAIMMBECOA&))((::PBYTE)hIl2Cpp + CLMACGPGNFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
