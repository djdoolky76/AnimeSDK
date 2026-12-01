#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NINNBPKPFDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFNKJEIKGJD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFNKJEIKGJD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFNKJEIKGJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857FB0)
#define NFNKJEIKGJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFNKJEIKGJD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857FF0)
#define NFNKJEIKGJD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857FA0)
#define NFNKJEIKGJD_OFPGFALCFNB_1_OFFSET UNITYSDK_OFFSET(0x18C51090)
#define NFNKJEIKGJD_OFPGFALCFNB_OFFSET UNITYSDK_OFFSET(0x18C51030)
#define NFNKJEIKGJD___INIT_OFFSET UNITYSDK_OFFSET(0x857F80)

inline static constexpr unsigned int NFNKJEIKGJD_TypeDefinitionIndex = 18081;

struct alignas(8) NFNKJEIKGJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFNKJEIKGJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NINNBPKPFDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINNBPKPFDE&))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NFNKJEIKGJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFNKJEIKGJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFNKJEIKGJD OFPGFALCFNB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFNKJEIKGJD CCPFNEJPEPE)
	{
		return ((::NFNKJEIKGJD(*)(::FlatBuffers::ByteBuffer*, ::NFNKJEIKGJD))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_OFPGFALCFNB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NFNKJEIKGJD OFPGFALCFNB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFNKJEIKGJD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_OFPGFALCFNB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NINNBPKPFDE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINNBPKPFDE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFNKJEIKGJD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
