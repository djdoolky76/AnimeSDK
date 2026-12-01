#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHEBKKHNDGJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAPMGFGJJHE_CKHADOGBGKM_1_OFFSET UNITYSDK_OFFSET(0x189117D0)
#define KAPMGFGJJHE_CKHADOGBGKM_OFFSET UNITYSDK_OFFSET(0x18911760)
#define KAPMGFGJJHE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KAPMGFGJJHE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAPMGFGJJHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852D70)
#define KAPMGFGJJHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAPMGFGJJHE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852D60)
#define KAPMGFGJJHE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852D50)
#define KAPMGFGJJHE___INIT_OFFSET UNITYSDK_OFFSET(0x852D30)

inline static constexpr unsigned int KAPMGFGJJHE_TypeDefinitionIndex = 17115;

struct alignas(8) KAPMGFGJJHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAPMGFGJJHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MHEBKKHNDGJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHEBKKHNDGJ&))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KAPMGFGJJHE CKHADOGBGKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAPMGFGJJHE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_CKHADOGBGKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MHEBKKHNDGJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHEBKKHNDGJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KAPMGFGJJHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAPMGFGJJHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KAPMGFGJJHE CKHADOGBGKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAPMGFGJJHE CCPFNEJPEPE)
	{
		return ((::KAPMGFGJJHE(*)(::FlatBuffers::ByteBuffer*, ::KAPMGFGJJHE))((::PBYTE)hIl2Cpp + KAPMGFGJJHE_CKHADOGBGKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
