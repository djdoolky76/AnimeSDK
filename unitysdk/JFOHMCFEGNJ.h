#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPEFLCPFMOE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFOHMCFEGNJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JFOHMCFEGNJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFOHMCFEGNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3940)
#define JFOHMCFEGNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFOHMCFEGNJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3980)
#define JFOHMCFEGNJ_PEEGALDEGMA_1_OFFSET UNITYSDK_OFFSET(0x158C11A0)
#define JFOHMCFEGNJ_PEEGALDEGMA_OFFSET UNITYSDK_OFFSET(0x158C1130)
#define JFOHMCFEGNJ___INIT_OFFSET UNITYSDK_OFFSET(0x7E3920)

inline static constexpr unsigned int JFOHMCFEGNJ_TypeDefinitionIndex = 15199;

struct alignas(8) JFOHMCFEGNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JFOHMCFEGNJ PEEGALDEGMA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFOHMCFEGNJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_PEEGALDEGMA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JFOHMCFEGNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFOHMCFEGNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JFOHMCFEGNJ PEEGALDEGMA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFOHMCFEGNJ CCPFNEJPEPE)
	{
		return ((::JFOHMCFEGNJ(*)(::FlatBuffers::ByteBuffer*, ::JFOHMCFEGNJ))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_PEEGALDEGMA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPEFLCPFMOE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPEFLCPFMOE&))((::PBYTE)hIl2Cpp + JFOHMCFEGNJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
