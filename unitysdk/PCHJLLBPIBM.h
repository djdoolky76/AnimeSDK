#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNHPOBLCAMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCHJLLBPIBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PCHJLLBPIBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCHJLLBPIBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4E40)
#define PCHJLLBPIBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCHJLLBPIBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4E80)
#define PCHJLLBPIBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4E90)
#define PCHJLLBPIBM_JBOGHDADOAK_1_OFFSET UNITYSDK_OFFSET(0x1DA2F330)
#define PCHJLLBPIBM_JBOGHDADOAK_OFFSET UNITYSDK_OFFSET(0x1DA2F130)
#define PCHJLLBPIBM___INIT_OFFSET UNITYSDK_OFFSET(0x8A4E20)

inline static constexpr unsigned int PCHJLLBPIBM_TypeDefinitionIndex = 10328;

struct alignas(8) PCHJLLBPIBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCHJLLBPIBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNHPOBLCAMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNHPOBLCAMA&))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PCHJLLBPIBM JBOGHDADOAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCHJLLBPIBM CCPFNEJPEPE)
	{
		return ((::PCHJLLBPIBM(*)(::FlatBuffers::ByteBuffer*, ::PCHJLLBPIBM))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_JBOGHDADOAK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PCHJLLBPIBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCHJLLBPIBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JNHPOBLCAMA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNHPOBLCAMA&, ::System::Int32&))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PCHJLLBPIBM JBOGHDADOAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCHJLLBPIBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_JBOGHDADOAK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHJLLBPIBM_IGEMJOIFLJN_OFFSET))(this);
	}
};
