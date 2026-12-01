#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APCLMMDLCOM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFBNKKFGNCL_AAHBBDLLPAC_1_OFFSET UNITYSDK_OFFSET(0x19097800)
#define AFBNKKFGNCL_AAHBBDLLPAC_OFFSET UNITYSDK_OFFSET(0x19097790)
#define AFBNKKFGNCL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFBNKKFGNCL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFBNKKFGNCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86AE80)
#define AFBNKKFGNCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFBNKKFGNCL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86AE70)
#define AFBNKKFGNCL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86AEC0)
#define AFBNKKFGNCL___INIT_OFFSET UNITYSDK_OFFSET(0x86AE50)

inline static constexpr unsigned int AFBNKKFGNCL_TypeDefinitionIndex = 11744;

struct alignas(8) AFBNKKFGNCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBNKKFGNCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::APCLMMDLCOM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APCLMMDLCOM&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::APCLMMDLCOM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APCLMMDLCOM&))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AFBNKKFGNCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFBNKKFGNCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFBNKKFGNCL AAHBBDLLPAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFBNKKFGNCL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_AAHBBDLLPAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFBNKKFGNCL AAHBBDLLPAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFBNKKFGNCL CCPFNEJPEPE)
	{
		return ((::AFBNKKFGNCL(*)(::FlatBuffers::ByteBuffer*, ::AFBNKKFGNCL))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_AAHBBDLLPAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBNKKFGNCL_ELHEGLOJKPK_OFFSET))(this);
	}
};
