#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOJDEAJPNKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BALNKHEIMHJ_DHDLBMPEEEF_1_OFFSET UNITYSDK_OFFSET(0x193292A0)
#define BALNKHEIMHJ_DHDLBMPEEEF_OFFSET UNITYSDK_OFFSET(0x19329100)
#define BALNKHEIMHJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BALNKHEIMHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BALNKHEIMHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DDD0)
#define BALNKHEIMHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BALNKHEIMHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DDC0)
#define BALNKHEIMHJ___INIT_OFFSET UNITYSDK_OFFSET(0x86DDA0)

inline static constexpr unsigned int BALNKHEIMHJ_TypeDefinitionIndex = 9974;

struct alignas(8) BALNKHEIMHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BALNKHEIMHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BALNKHEIMHJ DHDLBMPEEEF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BALNKHEIMHJ CCPFNEJPEPE)
	{
		return ((::BALNKHEIMHJ(*)(::FlatBuffers::ByteBuffer*, ::BALNKHEIMHJ))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_DHDLBMPEEEF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOJDEAJPNKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOJDEAJPNKC&))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BALNKHEIMHJ DHDLBMPEEEF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BALNKHEIMHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_DHDLBMPEEEF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BALNKHEIMHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BALNKHEIMHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BALNKHEIMHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
