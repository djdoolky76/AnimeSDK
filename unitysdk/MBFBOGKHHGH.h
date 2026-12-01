#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBJANOHFOLN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBFBOGKHHGH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBFBOGKHHGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBFBOGKHHGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DFD0)
#define MBFBOGKHHGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBFBOGKHHGH_HOCLCGPOADJ_1_OFFSET UNITYSDK_OFFSET(0x18D71390)
#define MBFBOGKHHGH_HOCLCGPOADJ_OFFSET UNITYSDK_OFFSET(0x18D71290)
#define MBFBOGKHHGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85E010)
#define MBFBOGKHHGH___INIT_OFFSET UNITYSDK_OFFSET(0x85DFB0)

inline static constexpr unsigned int MBFBOGKHHGH_TypeDefinitionIndex = 11509;

struct alignas(8) MBFBOGKHHGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBFBOGKHHGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MBFBOGKHHGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBFBOGKHHGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MBFBOGKHHGH HOCLCGPOADJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBFBOGKHHGH CCPFNEJPEPE)
	{
		return ((::MBFBOGKHHGH(*)(::FlatBuffers::ByteBuffer*, ::MBFBOGKHHGH))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_HOCLCGPOADJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBJANOHFOLN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBJANOHFOLN&))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MBFBOGKHHGH HOCLCGPOADJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBFBOGKHHGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_HOCLCGPOADJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFBOGKHHGH_ELHEGLOJKPK_OFFSET))(this);
	}
};
