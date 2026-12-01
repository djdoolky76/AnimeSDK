#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HMIICNPPDBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNJPANMOLCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNJPANMOLCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNJPANMOLCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C750)
#define GNJPANMOLCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNJPANMOLCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C740)
#define GNJPANMOLCB_NJFAICAOFGP_1_OFFSET UNITYSDK_OFFSET(0x18D34EC0)
#define GNJPANMOLCB_NJFAICAOFGP_OFFSET UNITYSDK_OFFSET(0x18D34E50)
#define GNJPANMOLCB___INIT_OFFSET UNITYSDK_OFFSET(0x85C720)

inline static constexpr unsigned int GNJPANMOLCB_TypeDefinitionIndex = 11971;

struct alignas(8) GNJPANMOLCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJPANMOLCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNJPANMOLCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GNJPANMOLCB NJFAICAOFGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNJPANMOLCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNJPANMOLCB_NJFAICAOFGP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNJPANMOLCB NJFAICAOFGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNJPANMOLCB CCPFNEJPEPE)
	{
		return ((::GNJPANMOLCB(*)(::FlatBuffers::ByteBuffer*, ::GNJPANMOLCB))((::PBYTE)hIl2Cpp + GNJPANMOLCB_NJFAICAOFGP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HMIICNPPDBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMIICNPPDBI&))((::PBYTE)hIl2Cpp + GNJPANMOLCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJPANMOLCB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJPANMOLCB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GNJPANMOLCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNJPANMOLCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNJPANMOLCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
