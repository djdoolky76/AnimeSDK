#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFNLIBHICJC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEOIMEMCHNB_DDJEEAIKEOH_1_OFFSET UNITYSDK_OFFSET(0x1D54E610)
#define OEOIMEMCHNB_DDJEEAIKEOH_OFFSET UNITYSDK_OFFSET(0x1D54E5A0)
#define OEOIMEMCHNB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEOIMEMCHNB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEOIMEMCHNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C860)
#define OEOIMEMCHNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEOIMEMCHNB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C8A0)
#define OEOIMEMCHNB___INIT_OFFSET UNITYSDK_OFFSET(0x89C840)

inline static constexpr unsigned int OEOIMEMCHNB_TypeDefinitionIndex = 16073;

struct alignas(8) OEOIMEMCHNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOIMEMCHNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFNLIBHICJC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFNLIBHICJC&))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OEOIMEMCHNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEOIMEMCHNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEOIMEMCHNB DDJEEAIKEOH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEOIMEMCHNB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_DDJEEAIKEOH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEOIMEMCHNB DDJEEAIKEOH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEOIMEMCHNB CCPFNEJPEPE)
	{
		return ((::OEOIMEMCHNB(*)(::FlatBuffers::ByteBuffer*, ::OEOIMEMCHNB))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_DDJEEAIKEOH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOIMEMCHNB_ELHEGLOJKPK_OFFSET))(this);
	}
};
