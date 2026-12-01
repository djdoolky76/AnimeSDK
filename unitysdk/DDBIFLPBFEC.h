#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIBALLECNIF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDBIFLPBFEC_EFHMCBCPBDC_1_OFFSET UNITYSDK_OFFSET(0x1459BC30)
#define DDBIFLPBFEC_EFHMCBCPBDC_OFFSET UNITYSDK_OFFSET(0x1459BBE0)
#define DDBIFLPBFEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDBIFLPBFEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDBIFLPBFEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define DDBIFLPBFEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDBIFLPBFEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDBIFLPBFEC_TypeDefinitionIndex = 16279;

struct alignas(8) DDBIFLPBFEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDBIFLPBFEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DDBIFLPBFEC EFHMCBCPBDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDBIFLPBFEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_EFHMCBCPBDC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DDBIFLPBFEC EFHMCBCPBDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDBIFLPBFEC CCPFNEJPEPE)
	{
		return ((::DDBIFLPBFEC(*)(::FlatBuffers::ByteBuffer*, ::DDBIFLPBFEC))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_EFHMCBCPBDC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIBALLECNIF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIBALLECNIF&))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DDBIFLPBFEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDBIFLPBFEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDBIFLPBFEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
