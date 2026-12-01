#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LABFMIMBJNG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IAOJMAPIMGP_AJABDMDGKBL_1_OFFSET UNITYSDK_OFFSET(0x16C2E460)
#define IAOJMAPIMGP_AJABDMDGKBL_OFFSET UNITYSDK_OFFSET(0x16C2E3F0)
#define IAOJMAPIMGP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IAOJMAPIMGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IAOJMAPIMGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811BA0)
#define IAOJMAPIMGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAOJMAPIMGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811BE0)
#define IAOJMAPIMGP___INIT_OFFSET UNITYSDK_OFFSET(0x811B80)

inline static constexpr unsigned int IAOJMAPIMGP_TypeDefinitionIndex = 17512;

struct alignas(8) IAOJMAPIMGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAOJMAPIMGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LABFMIMBJNG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LABFMIMBJNG&))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IAOJMAPIMGP AJABDMDGKBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAOJMAPIMGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_AJABDMDGKBL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IAOJMAPIMGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAOJMAPIMGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IAOJMAPIMGP AJABDMDGKBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IAOJMAPIMGP CCPFNEJPEPE)
	{
		return ((::IAOJMAPIMGP(*)(::FlatBuffers::ByteBuffer*, ::IAOJMAPIMGP))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_AJABDMDGKBL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOJMAPIMGP_IGEMJOIFLJN_OFFSET))(this);
	}
};
