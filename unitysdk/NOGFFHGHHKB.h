#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOBOJLFCCFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOGFFHGHHKB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOGFFHGHHKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOGFFHGHHKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EE20)
#define NOGFFHGHHKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOGFFHGHHKB_GJJLOCNJNAI_1_OFFSET UNITYSDK_OFFSET(0x1AB7FB20)
#define NOGFFHGHHKB_GJJLOCNJNAI_OFFSET UNITYSDK_OFFSET(0x1AB7FAB0)
#define NOGFFHGHHKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EE60)
#define NOGFFHGHHKB___INIT_OFFSET UNITYSDK_OFFSET(0x87EE00)

inline static constexpr unsigned int NOGFFHGHHKB_TypeDefinitionIndex = 15307;

struct alignas(8) NOGFFHGHHKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOGFFHGHHKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOBOJLFCCFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOBOJLFCCFA&))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NOGFFHGHHKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOGFFHGHHKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NOGFFHGHHKB GJJLOCNJNAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOGFFHGHHKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_GJJLOCNJNAI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NOGFFHGHHKB GJJLOCNJNAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOGFFHGHHKB CCPFNEJPEPE)
	{
		return ((::NOGFFHGHHKB(*)(::FlatBuffers::ByteBuffer*, ::NOGFFHGHHKB))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_GJJLOCNJNAI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGFFHGHHKB_IGEMJOIFLJN_OFFSET))(this);
	}
};
