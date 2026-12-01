#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIGEBOOBJGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNEMPMFKACD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MNEMPMFKACD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNEMPMFKACD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D040)
#define MNEMPMFKACD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNEMPMFKACD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D090)
#define MNEMPMFKACD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D080)
#define MNEMPMFKACD_JCPMLHEFNKB_1_OFFSET UNITYSDK_OFFSET(0x1E7AB740)
#define MNEMPMFKACD_JCPMLHEFNKB_OFFSET UNITYSDK_OFFSET(0x1E7AB6D0)
#define MNEMPMFKACD___INIT_OFFSET UNITYSDK_OFFSET(0x92D020)

inline static constexpr unsigned int MNEMPMFKACD_TypeDefinitionIndex = 16821;

struct alignas(8) MNEMPMFKACD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEMPMFKACD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEMPMFKACD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MNEMPMFKACD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEMPMFKACD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEMPMFKACD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MNEMPMFKACD JCPMLHEFNKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEMPMFKACD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEMPMFKACD_JCPMLHEFNKB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEMPMFKACD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PIGEBOOBJGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIGEBOOBJGI&))((::PBYTE)hIl2Cpp + MNEMPMFKACD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEMPMFKACD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MNEMPMFKACD JCPMLHEFNKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNEMPMFKACD CCPFNEJPEPE)
	{
		return ((::MNEMPMFKACD(*)(::FlatBuffers::ByteBuffer*, ::MNEMPMFKACD))((::PBYTE)hIl2Cpp + MNEMPMFKACD_JCPMLHEFNKB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PIGEBOOBJGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIGEBOOBJGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + MNEMPMFKACD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
