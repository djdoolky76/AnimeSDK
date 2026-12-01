#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCDFOGBFGCB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAKGHPFOAAP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MAKGHPFOAAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MAKGHPFOAAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839810)
#define MAKGHPFOAAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAKGHPFOAAP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839850)
#define MAKGHPFOAAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839860)
#define MAKGHPFOAAP_NPBMOGNNCGG_1_OFFSET UNITYSDK_OFFSET(0x17C52E40)
#define MAKGHPFOAAP_NPBMOGNNCGG_OFFSET UNITYSDK_OFFSET(0x17C52DD0)
#define MAKGHPFOAAP___INIT_OFFSET UNITYSDK_OFFSET(0x8397F0)

inline static constexpr unsigned int MAKGHPFOAAP_TypeDefinitionIndex = 15756;

struct alignas(8) MAKGHPFOAAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAKGHPFOAAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MAKGHPFOAAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAKGHPFOAAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCDFOGBFGCB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCDFOGBFGCB&))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MAKGHPFOAAP NPBMOGNNCGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAKGHPFOAAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_NPBMOGNNCGG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JCDFOGBFGCB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCDFOGBFGCB&, ::System::Int32&))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MAKGHPFOAAP NPBMOGNNCGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MAKGHPFOAAP CCPFNEJPEPE)
	{
		return ((::MAKGHPFOAAP(*)(::FlatBuffers::ByteBuffer*, ::MAKGHPFOAAP))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_NPBMOGNNCGG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKGHPFOAAP_IGEMJOIFLJN_OFFSET))(this);
	}
};
