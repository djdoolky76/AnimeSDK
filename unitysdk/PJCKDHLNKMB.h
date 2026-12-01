#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGCJEPPPDHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJCKDHLNKMB_APCLNGCFBPC_1_OFFSET UNITYSDK_OFFSET(0x1E0DD440)
#define PJCKDHLNKMB_APCLNGCFBPC_OFFSET UNITYSDK_OFFSET(0x1E0DD3D0)
#define PJCKDHLNKMB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PJCKDHLNKMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJCKDHLNKMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6770)
#define PJCKDHLNKMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJCKDHLNKMB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D67C0)
#define PJCKDHLNKMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D67B0)
#define PJCKDHLNKMB___INIT_OFFSET UNITYSDK_OFFSET(0x8D6750)

inline static constexpr unsigned int PJCKDHLNKMB_TypeDefinitionIndex = 13862;

struct alignas(8) PJCKDHLNKMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCKDHLNKMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PJCKDHLNKMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJCKDHLNKMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGCJEPPPDHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGCJEPPPDHP&))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PJCKDHLNKMB APCLNGCFBPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJCKDHLNKMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_APCLNGCFBPC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PJCKDHLNKMB APCLNGCFBPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJCKDHLNKMB CCPFNEJPEPE)
	{
		return ((::PJCKDHLNKMB(*)(::FlatBuffers::ByteBuffer*, ::PJCKDHLNKMB))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_APCLNGCFBPC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LGCJEPPPDHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGCJEPPPDHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCKDHLNKMB_ELHEGLOJKPK_OFFSET))(this);
	}
};
