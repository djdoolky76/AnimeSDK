#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDOCPDCOOLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PLCHNILBNEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PLCHNILBNEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PLCHNILBNEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define PLCHNILBNEI_GDHOIJDJKDH_1_OFFSET UNITYSDK_OFFSET(0x1AB99EA0)
#define PLCHNILBNEI_GDHOIJDJKDH_OFFSET UNITYSDK_OFFSET(0x1AB99E50)
#define PLCHNILBNEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLCHNILBNEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLCHNILBNEI_TypeDefinitionIndex = 13328;

struct alignas(8) PLCHNILBNEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCHNILBNEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLCHNILBNEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PLCHNILBNEI GDHOIJDJKDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLCHNILBNEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLCHNILBNEI_GDHOIJDJKDH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PLCHNILBNEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLCHNILBNEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLCHNILBNEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCHNILBNEI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PLCHNILBNEI GDHOIJDJKDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PLCHNILBNEI CCPFNEJPEPE)
	{
		return ((::PLCHNILBNEI(*)(::FlatBuffers::ByteBuffer*, ::PLCHNILBNEI))((::PBYTE)hIl2Cpp + PLCHNILBNEI_GDHOIJDJKDH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDOCPDCOOLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDOCPDCOOLE&))((::PBYTE)hIl2Cpp + PLCHNILBNEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
