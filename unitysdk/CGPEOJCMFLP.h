#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNFGLMOHFKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGPEOJCMFLP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CGPEOJCMFLP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CGPEOJCMFLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E5A0)
#define CGPEOJCMFLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGPEOJCMFLP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E590)
#define CGPEOJCMFLP_JKNIEJJFNCG_1_OFFSET UNITYSDK_OFFSET(0x17F80480)
#define CGPEOJCMFLP_JKNIEJJFNCG_OFFSET UNITYSDK_OFFSET(0x17F80410)
#define CGPEOJCMFLP___INIT_OFFSET UNITYSDK_OFFSET(0x83E570)

inline static constexpr unsigned int CGPEOJCMFLP_TypeDefinitionIndex = 12349;

struct alignas(8) CGPEOJCMFLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGPEOJCMFLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CGPEOJCMFLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGPEOJCMFLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNFGLMOHFKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNFGLMOHFKE&))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CGPEOJCMFLP JKNIEJJFNCG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGPEOJCMFLP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_JKNIEJJFNCG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CGPEOJCMFLP JKNIEJJFNCG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CGPEOJCMFLP CCPFNEJPEPE)
	{
		return ((::CGPEOJCMFLP(*)(::FlatBuffers::ByteBuffer*, ::CGPEOJCMFLP))((::PBYTE)hIl2Cpp + CGPEOJCMFLP_JKNIEJJFNCG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
