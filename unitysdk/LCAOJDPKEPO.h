#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFCGHJLLMHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCAOJDPKEPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LCAOJDPKEPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LCAOJDPKEPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A1C30)
#define LCAOJDPKEPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCAOJDPKEPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A1C80)
#define LCAOJDPKEPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A1C70)
#define LCAOJDPKEPO_JDLHGFDAONG_1_OFFSET UNITYSDK_OFFSET(0x1D8EE300)
#define LCAOJDPKEPO_JDLHGFDAONG_OFFSET UNITYSDK_OFFSET(0x1D8EE290)
#define LCAOJDPKEPO___INIT_OFFSET UNITYSDK_OFFSET(0x8A1C10)

inline static constexpr unsigned int LCAOJDPKEPO_TypeDefinitionIndex = 14150;

struct alignas(8) LCAOJDPKEPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCAOJDPKEPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LCAOJDPKEPO JDLHGFDAONG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCAOJDPKEPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_JDLHGFDAONG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LCAOJDPKEPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCAOJDPKEPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFCGHJLLMHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFCGHJLLMHH&))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LFCGHJLLMHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFCGHJLLMHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LCAOJDPKEPO JDLHGFDAONG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LCAOJDPKEPO CCPFNEJPEPE)
	{
		return ((::LCAOJDPKEPO(*)(::FlatBuffers::ByteBuffer*, ::LCAOJDPKEPO))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_JDLHGFDAONG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOJDPKEPO_ELHEGLOJKPK_OFFSET))(this);
	}
};
