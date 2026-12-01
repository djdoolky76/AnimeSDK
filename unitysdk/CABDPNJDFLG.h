#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LDJHAJKBLNG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CABDPNJDFLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CABDPNJDFLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CABDPNJDFLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814730)
#define CABDPNJDFLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CABDPNJDFLG_HCHFOACKNJM_1_OFFSET UNITYSDK_OFFSET(0x16CE8F70)
#define CABDPNJDFLG_HCHFOACKNJM_OFFSET UNITYSDK_OFFSET(0x16CE8F00)
#define CABDPNJDFLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814720)
#define CABDPNJDFLG___INIT_OFFSET UNITYSDK_OFFSET(0x814700)

inline static constexpr unsigned int CABDPNJDFLG_TypeDefinitionIndex = 14664;

struct alignas(8) CABDPNJDFLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABDPNJDFLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABDPNJDFLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABDPNJDFLG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CABDPNJDFLG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CABDPNJDFLG HCHFOACKNJM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CABDPNJDFLG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABDPNJDFLG_HCHFOACKNJM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CABDPNJDFLG HCHFOACKNJM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CABDPNJDFLG CCPFNEJPEPE)
	{
		return ((::CABDPNJDFLG(*)(::FlatBuffers::ByteBuffer*, ::CABDPNJDFLG))((::PBYTE)hIl2Cpp + CABDPNJDFLG_HCHFOACKNJM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CABDPNJDFLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CABDPNJDFLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABDPNJDFLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LDJHAJKBLNG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LDJHAJKBLNG&))((::PBYTE)hIl2Cpp + CABDPNJDFLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
