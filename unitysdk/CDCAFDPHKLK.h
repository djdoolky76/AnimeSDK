#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENOMKFNOJBP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDCAFDPHKLK_BKMGOHLBDPF_1_OFFSET UNITYSDK_OFFSET(0x17972B40)
#define CDCAFDPHKLK_BKMGOHLBDPF_OFFSET UNITYSDK_OFFSET(0x17972AA0)
#define CDCAFDPHKLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDCAFDPHKLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDCAFDPHKLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831160)
#define CDCAFDPHKLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDCAFDPHKLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8311A0)
#define CDCAFDPHKLK___INIT_OFFSET UNITYSDK_OFFSET(0x831140)

inline static constexpr unsigned int CDCAFDPHKLK_TypeDefinitionIndex = 12630;

struct alignas(8) CDCAFDPHKLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDCAFDPHKLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENOMKFNOJBP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENOMKFNOJBP&))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CDCAFDPHKLK BKMGOHLBDPF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDCAFDPHKLK CCPFNEJPEPE)
	{
		return ((::CDCAFDPHKLK(*)(::FlatBuffers::ByteBuffer*, ::CDCAFDPHKLK))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_BKMGOHLBDPF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CDCAFDPHKLK BKMGOHLBDPF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDCAFDPHKLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_BKMGOHLBDPF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CDCAFDPHKLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDCAFDPHKLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAFDPHKLK_ELHEGLOJKPK_OFFSET))(this);
	}
};
