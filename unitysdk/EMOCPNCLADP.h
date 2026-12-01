#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ACBKOGNIDBB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMOCPNCLADP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EMOCPNCLADP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EMOCPNCLADP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C0E0)
#define EMOCPNCLADP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMOCPNCLADP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C0D0)
#define EMOCPNCLADP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C0C0)
#define EMOCPNCLADP_PLPKADLMNDA_1_OFFSET UNITYSDK_OFFSET(0x190CC510)
#define EMOCPNCLADP_PLPKADLMNDA_OFFSET UNITYSDK_OFFSET(0x190CC4A0)
#define EMOCPNCLADP___INIT_OFFSET UNITYSDK_OFFSET(0x86C0A0)

inline static constexpr unsigned int EMOCPNCLADP_TypeDefinitionIndex = 11736;

struct alignas(8) EMOCPNCLADP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOCPNCLADP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMOCPNCLADP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOCPNCLADP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOCPNCLADP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EMOCPNCLADP PLPKADLMNDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMOCPNCLADP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMOCPNCLADP_PLPKADLMNDA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EMOCPNCLADP PLPKADLMNDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EMOCPNCLADP CCPFNEJPEPE)
	{
		return ((::EMOCPNCLADP(*)(::FlatBuffers::ByteBuffer*, ::EMOCPNCLADP))((::PBYTE)hIl2Cpp + EMOCPNCLADP_PLPKADLMNDA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ACBKOGNIDBB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACBKOGNIDBB&, ::System::Int32&))((::PBYTE)hIl2Cpp + EMOCPNCLADP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EMOCPNCLADP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMOCPNCLADP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMOCPNCLADP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ACBKOGNIDBB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACBKOGNIDBB&))((::PBYTE)hIl2Cpp + EMOCPNCLADP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
