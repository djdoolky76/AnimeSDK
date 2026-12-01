#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KOHGNJOAECI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJKHLIHLJMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJKHLIHLJMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJKHLIHLJMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852090)
#define HJKHLIHLJMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJKHLIHLJMA_GIGKBDPADLN_1_OFFSET UNITYSDK_OFFSET(0x188FAB60)
#define HJKHLIHLJMA_GIGKBDPADLN_OFFSET UNITYSDK_OFFSET(0x188FAAC0)
#define HJKHLIHLJMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852080)
#define HJKHLIHLJMA___INIT_OFFSET UNITYSDK_OFFSET(0x852060)

inline static constexpr unsigned int HJKHLIHLJMA_TypeDefinitionIndex = 13563;

struct alignas(8) HJKHLIHLJMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKHLIHLJMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HJKHLIHLJMA GIGKBDPADLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJKHLIHLJMA CCPFNEJPEPE)
	{
		return ((::HJKHLIHLJMA(*)(::FlatBuffers::ByteBuffer*, ::HJKHLIHLJMA))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_GIGKBDPADLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HJKHLIHLJMA GIGKBDPADLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJKHLIHLJMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_GIGKBDPADLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KOHGNJOAECI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOHGNJOAECI&))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HJKHLIHLJMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJKHLIHLJMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKHLIHLJMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
