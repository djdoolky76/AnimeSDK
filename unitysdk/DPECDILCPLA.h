#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKJKCDOMJON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPECDILCPLA_CGKBHOPEMGL_1_OFFSET UNITYSDK_OFFSET(0x15299C90)
#define DPECDILCPLA_CGKBHOPEMGL_OFFSET UNITYSDK_OFFSET(0x15299B50)
#define DPECDILCPLA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPECDILCPLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPECDILCPLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2CF0)
#define DPECDILCPLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPECDILCPLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2CE0)
#define DPECDILCPLA___INIT_OFFSET UNITYSDK_OFFSET(0x7D2CC0)

inline static constexpr unsigned int DPECDILCPLA_TypeDefinitionIndex = 13504;

struct alignas(8) DPECDILCPLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPECDILCPLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPECDILCPLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPECDILCPLA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DPECDILCPLA CGKBHOPEMGL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPECDILCPLA CCPFNEJPEPE)
	{
		return ((::DPECDILCPLA(*)(::FlatBuffers::ByteBuffer*, ::DPECDILCPLA))((::PBYTE)hIl2Cpp + DPECDILCPLA_CGKBHOPEMGL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKJKCDOMJON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKJKCDOMJON&))((::PBYTE)hIl2Cpp + DPECDILCPLA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DPECDILCPLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPECDILCPLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPECDILCPLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPECDILCPLA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DPECDILCPLA CGKBHOPEMGL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPECDILCPLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPECDILCPLA_CGKBHOPEMGL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
