#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNJOIKPCNLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNDLMKAPKDP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNDLMKAPKDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNDLMKAPKDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C940)
#define GNDLMKAPKDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNDLMKAPKDP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C920)
#define GNDLMKAPKDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C930)
#define GNDLMKAPKDP_POKFJMACFAE_1_OFFSET UNITYSDK_OFFSET(0x17805BA0)
#define GNDLMKAPKDP_POKFJMACFAE_OFFSET UNITYSDK_OFFSET(0x17805B30)
#define GNDLMKAPKDP___INIT_OFFSET UNITYSDK_OFFSET(0x82C900)

inline static constexpr unsigned int GNDLMKAPKDP_TypeDefinitionIndex = 16519;

struct alignas(8) GNDLMKAPKDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNDLMKAPKDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNJOIKPCNLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNJOIKPCNLK&))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GNDLMKAPKDP POKFJMACFAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNDLMKAPKDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_POKFJMACFAE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MNJOIKPCNLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNJOIKPCNLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GNDLMKAPKDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNDLMKAPKDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNDLMKAPKDP POKFJMACFAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNDLMKAPKDP CCPFNEJPEPE)
	{
		return ((::GNDLMKAPKDP(*)(::FlatBuffers::ByteBuffer*, ::GNDLMKAPKDP))((::PBYTE)hIl2Cpp + GNDLMKAPKDP_POKFJMACFAE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
