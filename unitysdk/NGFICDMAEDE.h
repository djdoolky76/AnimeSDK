#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFABHCNFJEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGFICDMAEDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGFICDMAEDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGFICDMAEDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EA50)
#define NGFICDMAEDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGFICDMAEDE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87EAA0)
#define NGFICDMAEDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EA90)
#define NGFICDMAEDE_JBPLMHCFEIJ_1_OFFSET UNITYSDK_OFFSET(0x1AB79590)
#define NGFICDMAEDE_JBPLMHCFEIJ_OFFSET UNITYSDK_OFFSET(0x1AB79520)
#define NGFICDMAEDE___INIT_OFFSET UNITYSDK_OFFSET(0x87EA30)

inline static constexpr unsigned int NGFICDMAEDE_TypeDefinitionIndex = 12005;

struct alignas(8) NGFICDMAEDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFICDMAEDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFICDMAEDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NGFICDMAEDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGFICDMAEDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFICDMAEDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFICDMAEDE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NGFICDMAEDE JBPLMHCFEIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGFICDMAEDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFICDMAEDE_JBPLMHCFEIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFABHCNFJEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFABHCNFJEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NGFICDMAEDE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFICDMAEDE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFABHCNFJEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFABHCNFJEC&))((::PBYTE)hIl2Cpp + NGFICDMAEDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NGFICDMAEDE JBPLMHCFEIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGFICDMAEDE CCPFNEJPEPE)
	{
		return ((::NGFICDMAEDE(*)(::FlatBuffers::ByteBuffer*, ::NGFICDMAEDE))((::PBYTE)hIl2Cpp + NGFICDMAEDE_JBPLMHCFEIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
