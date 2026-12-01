#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GPPIJIKNINC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMPOAOBHMIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMPOAOBHMIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMPOAOBHMIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D9B0)
#define PMPOAOBHMIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMPOAOBHMIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D9F0)
#define PMPOAOBHMIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D9A0)
#define PMPOAOBHMIG_KKDPJOFJNIM_1_OFFSET UNITYSDK_OFFSET(0x1EDC9330)
#define PMPOAOBHMIG_KKDPJOFJNIM_OFFSET UNITYSDK_OFFSET(0x1EDC9230)
#define PMPOAOBHMIG___INIT_OFFSET UNITYSDK_OFFSET(0x93D980)

inline static constexpr unsigned int PMPOAOBHMIG_TypeDefinitionIndex = 11290;

struct alignas(8) PMPOAOBHMIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMPOAOBHMIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PMPOAOBHMIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMPOAOBHMIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMPOAOBHMIG KKDPJOFJNIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMPOAOBHMIG CCPFNEJPEPE)
	{
		return ((::PMPOAOBHMIG(*)(::FlatBuffers::ByteBuffer*, ::PMPOAOBHMIG))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_KKDPJOFJNIM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GPPIJIKNINC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPPIJIKNINC&))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PMPOAOBHMIG KKDPJOFJNIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMPOAOBHMIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_KKDPJOFJNIM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GPPIJIKNINC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPPIJIKNINC&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMPOAOBHMIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
