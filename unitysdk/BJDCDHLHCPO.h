#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DAEIBPNHFJE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJDCDHLHCPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJDCDHLHCPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJDCDHLHCPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1D80)
#define BJDCDHLHCPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJDCDHLHCPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1D70)
#define BJDCDHLHCPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1D60)
#define BJDCDHLHCPO_LLMHMBEHJCF_1_OFFSET UNITYSDK_OFFSET(0x15284340)
#define BJDCDHLHCPO_LLMHMBEHJCF_OFFSET UNITYSDK_OFFSET(0x152840E0)
#define BJDCDHLHCPO___INIT_OFFSET UNITYSDK_OFFSET(0x7D1D40)

inline static constexpr unsigned int BJDCDHLHCPO_TypeDefinitionIndex = 12298;

struct alignas(8) BJDCDHLHCPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDCDHLHCPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DAEIBPNHFJE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAEIBPNHFJE&))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BJDCDHLHCPO LLMHMBEHJCF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJDCDHLHCPO CCPFNEJPEPE)
	{
		return ((::BJDCDHLHCPO(*)(::FlatBuffers::ByteBuffer*, ::BJDCDHLHCPO))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_LLMHMBEHJCF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DAEIBPNHFJE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAEIBPNHFJE&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BJDCDHLHCPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJDCDHLHCPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BJDCDHLHCPO LLMHMBEHJCF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJDCDHLHCPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDCDHLHCPO_LLMHMBEHJCF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
