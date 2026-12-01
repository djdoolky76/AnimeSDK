#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PMDDMHCCBPP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDOBCPNMCGP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDOBCPNMCGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDOBCPNMCGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1FF0)
#define CDOBCPNMCGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDOBCPNMCGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1FE0)
#define CDOBCPNMCGP_MPBAGBGPGCE_1_OFFSET UNITYSDK_OFFSET(0x152887D0)
#define CDOBCPNMCGP_MPBAGBGPGCE_OFFSET UNITYSDK_OFFSET(0x15288760)
#define CDOBCPNMCGP___INIT_OFFSET UNITYSDK_OFFSET(0x7D1FC0)

inline static constexpr unsigned int CDOBCPNMCGP_TypeDefinitionIndex = 14048;

struct alignas(8) CDOBCPNMCGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDOBCPNMCGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CDOBCPNMCGP MPBAGBGPGCE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDOBCPNMCGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_MPBAGBGPGCE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CDOBCPNMCGP MPBAGBGPGCE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDOBCPNMCGP CCPFNEJPEPE)
	{
		return ((::CDOBCPNMCGP(*)(::FlatBuffers::ByteBuffer*, ::CDOBCPNMCGP))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_MPBAGBGPGCE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CDOBCPNMCGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDOBCPNMCGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PMDDMHCCBPP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PMDDMHCCBPP&))((::PBYTE)hIl2Cpp + CDOBCPNMCGP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
