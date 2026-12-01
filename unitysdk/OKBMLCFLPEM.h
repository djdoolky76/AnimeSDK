#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJCPGBGDIGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKBMLCFLPEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKBMLCFLPEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKBMLCFLPEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4970)
#define OKBMLCFLPEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKBMLCFLPEM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A49B0)
#define OKBMLCFLPEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A49C0)
#define OKBMLCFLPEM_NOGPPIPNIFG_1_OFFSET UNITYSDK_OFFSET(0x1DA27FE0)
#define OKBMLCFLPEM_NOGPPIPNIFG_OFFSET UNITYSDK_OFFSET(0x1DA27EE0)
#define OKBMLCFLPEM___INIT_OFFSET UNITYSDK_OFFSET(0x8A4950)

inline static constexpr unsigned int OKBMLCFLPEM_TypeDefinitionIndex = 14685;

struct alignas(8) OKBMLCFLPEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKBMLCFLPEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKBMLCFLPEM NOGPPIPNIFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKBMLCFLPEM CCPFNEJPEPE)
	{
		return ((::OKBMLCFLPEM(*)(::FlatBuffers::ByteBuffer*, ::OKBMLCFLPEM))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_NOGPPIPNIFG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OKBMLCFLPEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKBMLCFLPEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKBMLCFLPEM NOGPPIPNIFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKBMLCFLPEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_NOGPPIPNIFG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJCPGBGDIGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCPGBGDIGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJCPGBGDIGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCPGBGDIGH&))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBMLCFLPEM_IGEMJOIFLJN_OFFSET))(this);
	}
};
