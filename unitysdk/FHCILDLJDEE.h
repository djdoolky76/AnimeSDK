#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKLHACFMAII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHCILDLJDEE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FHCILDLJDEE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHCILDLJDEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807BF0)
#define FHCILDLJDEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHCILDLJDEE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807BE0)
#define FHCILDLJDEE_PKFPMNOCCKJ_1_OFFSET UNITYSDK_OFFSET(0x168BCB70)
#define FHCILDLJDEE_PKFPMNOCCKJ_OFFSET UNITYSDK_OFFSET(0x168BCB00)
#define FHCILDLJDEE___INIT_OFFSET UNITYSDK_OFFSET(0x807BC0)

inline static constexpr unsigned int FHCILDLJDEE_TypeDefinitionIndex = 12543;

struct alignas(8) FHCILDLJDEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCILDLJDEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHCILDLJDEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCILDLJDEE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCILDLJDEE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKLHACFMAII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKLHACFMAII&))((::PBYTE)hIl2Cpp + FHCILDLJDEE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FHCILDLJDEE PKFPMNOCCKJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHCILDLJDEE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHCILDLJDEE_PKFPMNOCCKJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FHCILDLJDEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHCILDLJDEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHCILDLJDEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FHCILDLJDEE PKFPMNOCCKJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHCILDLJDEE CCPFNEJPEPE)
	{
		return ((::FHCILDLJDEE(*)(::FlatBuffers::ByteBuffer*, ::FHCILDLJDEE))((::PBYTE)hIl2Cpp + FHCILDLJDEE_PKFPMNOCCKJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
