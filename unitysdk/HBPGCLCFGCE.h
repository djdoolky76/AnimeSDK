#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPOMIKGKLFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBPGCLCFGCE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBPGCLCFGCE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBPGCLCFGCE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CAF0)
#define HBPGCLCFGCE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBPGCLCFGCE_GGJPMNHOLNO_1_OFFSET UNITYSDK_OFFSET(0x1780A740)
#define HBPGCLCFGCE_GGJPMNHOLNO_OFFSET UNITYSDK_OFFSET(0x1780A6A0)
#define HBPGCLCFGCE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CAE0)
#define HBPGCLCFGCE___INIT_OFFSET UNITYSDK_OFFSET(0x82CAC0)

inline static constexpr unsigned int HBPGCLCFGCE_TypeDefinitionIndex = 15740;

struct alignas(8) HBPGCLCFGCE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPGCLCFGCE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HBPGCLCFGCE GGJPMNHOLNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBPGCLCFGCE CCPFNEJPEPE)
	{
		return ((::HBPGCLCFGCE(*)(::FlatBuffers::ByteBuffer*, ::HBPGCLCFGCE))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_GGJPMNHOLNO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HBPGCLCFGCE GGJPMNHOLNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBPGCLCFGCE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_GGJPMNHOLNO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPOMIKGKLFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPOMIKGKLFA&))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HBPGCLCFGCE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBPGCLCFGCE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPGCLCFGCE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
