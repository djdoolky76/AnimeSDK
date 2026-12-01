#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MJEENBLMGCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COCAPKFOHJP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COCAPKFOHJP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COCAPKFOHJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806B90)
#define COCAPKFOHJP_FJPNPNCEFMN_1_OFFSET UNITYSDK_OFFSET(0x168A0370)
#define COCAPKFOHJP_FJPNPNCEFMN_OFFSET UNITYSDK_OFFSET(0x168A0300)
#define COCAPKFOHJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COCAPKFOHJP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806BD0)
#define COCAPKFOHJP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806BE0)
#define COCAPKFOHJP___INIT_OFFSET UNITYSDK_OFFSET(0x806B70)

inline static constexpr unsigned int COCAPKFOHJP_TypeDefinitionIndex = 13762;

struct alignas(8) COCAPKFOHJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPKFOHJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCAPKFOHJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COCAPKFOHJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COCAPKFOHJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCAPKFOHJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPKFOHJP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::COCAPKFOHJP FJPNPNCEFMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COCAPKFOHJP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCAPKFOHJP_FJPNPNCEFMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MJEENBLMGCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MJEENBLMGCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + COCAPKFOHJP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MJEENBLMGCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MJEENBLMGCL&))((::PBYTE)hIl2Cpp + COCAPKFOHJP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPKFOHJP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::COCAPKFOHJP FJPNPNCEFMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COCAPKFOHJP CCPFNEJPEPE)
	{
		return ((::COCAPKFOHJP(*)(::FlatBuffers::ByteBuffer*, ::COCAPKFOHJP))((::PBYTE)hIl2Cpp + COCAPKFOHJP_FJPNPNCEFMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
