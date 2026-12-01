#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NEOGCCMCEPI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDGHILLOFAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDGHILLOFAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDGHILLOFAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817970)
#define HDGHILLOFAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDGHILLOFAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8179B0)
#define HDGHILLOFAH_KFOOKBGDPAH_1_OFFSET UNITYSDK_OFFSET(0x16DFB400)
#define HDGHILLOFAH_KFOOKBGDPAH_OFFSET UNITYSDK_OFFSET(0x16DFB390)
#define HDGHILLOFAH___INIT_OFFSET UNITYSDK_OFFSET(0x817950)

inline static constexpr unsigned int HDGHILLOFAH_TypeDefinitionIndex = 13059;

struct alignas(8) HDGHILLOFAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGHILLOFAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGHILLOFAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HDGHILLOFAH KFOOKBGDPAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDGHILLOFAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGHILLOFAH_KFOOKBGDPAH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NEOGCCMCEPI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NEOGCCMCEPI&))((::PBYTE)hIl2Cpp + HDGHILLOFAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HDGHILLOFAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDGHILLOFAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGHILLOFAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HDGHILLOFAH KFOOKBGDPAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDGHILLOFAH CCPFNEJPEPE)
	{
		return ((::HDGHILLOFAH(*)(::FlatBuffers::ByteBuffer*, ::HDGHILLOFAH))((::PBYTE)hIl2Cpp + HDGHILLOFAH_KFOOKBGDPAH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGHILLOFAH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGHILLOFAH_ELHEGLOJKPK_OFFSET))(this);
	}
};
