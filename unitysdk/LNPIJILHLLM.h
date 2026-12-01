#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLCFKHFPINI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNPIJILHLLM_EJBCGGECCEI_1_OFFSET UNITYSDK_OFFSET(0x18D6D9D0)
#define LNPIJILHLLM_EJBCGGECCEI_OFFSET UNITYSDK_OFFSET(0x18D6D960)
#define LNPIJILHLLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LNPIJILHLLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LNPIJILHLLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DE10)
#define LNPIJILHLLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNPIJILHLLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DE50)
#define LNPIJILHLLM___INIT_OFFSET UNITYSDK_OFFSET(0x85DDF0)

inline static constexpr unsigned int LNPIJILHLLM_TypeDefinitionIndex = 11339;

struct alignas(8) LNPIJILHLLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPIJILHLLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNPIJILHLLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPIJILHLLM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LNPIJILHLLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNPIJILHLLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNPIJILHLLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPIJILHLLM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LNPIJILHLLM EJBCGGECCEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNPIJILHLLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNPIJILHLLM_EJBCGGECCEI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LNPIJILHLLM EJBCGGECCEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LNPIJILHLLM CCPFNEJPEPE)
	{
		return ((::LNPIJILHLLM(*)(::FlatBuffers::ByteBuffer*, ::LNPIJILHLLM))((::PBYTE)hIl2Cpp + LNPIJILHLLM_EJBCGGECCEI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GLCFKHFPINI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLCFKHFPINI&))((::PBYTE)hIl2Cpp + LNPIJILHLLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
