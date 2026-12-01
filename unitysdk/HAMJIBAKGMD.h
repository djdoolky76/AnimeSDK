#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJICAJGKOFJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAMJIBAKGMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HAMJIBAKGMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAMJIBAKGMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892100)
#define HAMJIBAKGMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAMJIBAKGMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8920F0)
#define HAMJIBAKGMD_JDBACGMGHIF_1_OFFSET UNITYSDK_OFFSET(0x1CB86800)
#define HAMJIBAKGMD_JDBACGMGHIF_OFFSET UNITYSDK_OFFSET(0x1CB86790)
#define HAMJIBAKGMD___INIT_OFFSET UNITYSDK_OFFSET(0x8920D0)

inline static constexpr unsigned int HAMJIBAKGMD_TypeDefinitionIndex = 16820;

struct alignas(8) HAMJIBAKGMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAMJIBAKGMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HAMJIBAKGMD JDBACGMGHIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAMJIBAKGMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_JDBACGMGHIF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJICAJGKOFJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJICAJGKOFJ&))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HAMJIBAKGMD JDBACGMGHIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAMJIBAKGMD CCPFNEJPEPE)
	{
		return ((::HAMJIBAKGMD(*)(::FlatBuffers::ByteBuffer*, ::HAMJIBAKGMD))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_JDBACGMGHIF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HAMJIBAKGMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAMJIBAKGMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAMJIBAKGMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
