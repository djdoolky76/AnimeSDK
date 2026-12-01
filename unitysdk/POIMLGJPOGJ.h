#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HCNMINKKAJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POIMLGJPOGJ_DIHGOILNEOC_1_OFFSET UNITYSDK_OFFSET(0x1DA3B6E0)
#define POIMLGJPOGJ_DIHGOILNEOC_OFFSET UNITYSDK_OFFSET(0x1DA3B520)
#define POIMLGJPOGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POIMLGJPOGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POIMLGJPOGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A5060)
#define POIMLGJPOGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POIMLGJPOGJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A50A0)
#define POIMLGJPOGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A50B0)
#define POIMLGJPOGJ___INIT_OFFSET UNITYSDK_OFFSET(0x8A5040)

inline static constexpr unsigned int POIMLGJPOGJ_TypeDefinitionIndex = 17555;

struct alignas(8) POIMLGJPOGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POIMLGJPOGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HCNMINKKAJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCNMINKKAJM&))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::POIMLGJPOGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POIMLGJPOGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::POIMLGJPOGJ DIHGOILNEOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POIMLGJPOGJ CCPFNEJPEPE)
	{
		return ((::POIMLGJPOGJ(*)(::FlatBuffers::ByteBuffer*, ::POIMLGJPOGJ))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_DIHGOILNEOC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HCNMINKKAJM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCNMINKKAJM&, ::System::Int32&))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::POIMLGJPOGJ DIHGOILNEOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POIMLGJPOGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_DIHGOILNEOC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POIMLGJPOGJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
