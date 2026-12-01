#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LACGJDCONOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIDMFAJFACP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIDMFAJFACP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIDMFAJFACP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831380)
#define CIDMFAJFACP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIDMFAJFACP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8313C0)
#define CIDMFAJFACP_NPMBBFKFCFE_1_OFFSET UNITYSDK_OFFSET(0x17978F60)
#define CIDMFAJFACP_NPMBBFKFCFE_OFFSET UNITYSDK_OFFSET(0x17978F00)
#define CIDMFAJFACP___INIT_OFFSET UNITYSDK_OFFSET(0x831360)

inline static constexpr unsigned int CIDMFAJFACP_TypeDefinitionIndex = 9655;

struct alignas(8) CIDMFAJFACP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDMFAJFACP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDMFAJFACP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CIDMFAJFACP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDMFAJFACP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDMFAJFACP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIDMFAJFACP NPMBBFKFCFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIDMFAJFACP CCPFNEJPEPE)
	{
		return ((::CIDMFAJFACP(*)(::FlatBuffers::ByteBuffer*, ::CIDMFAJFACP))((::PBYTE)hIl2Cpp + CIDMFAJFACP_NPMBBFKFCFE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CIDMFAJFACP NPMBBFKFCFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDMFAJFACP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDMFAJFACP_NPMBBFKFCFE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LACGJDCONOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LACGJDCONOF&))((::PBYTE)hIl2Cpp + CIDMFAJFACP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDMFAJFACP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDMFAJFACP_ELHEGLOJKPK_OFFSET))(this);
	}
};
