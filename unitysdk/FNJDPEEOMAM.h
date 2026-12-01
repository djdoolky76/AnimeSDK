#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNJDPEEOMAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNJDPEEOMAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7470)
#define FNJDPEEOMAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNJDPEEOMAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A74B0)
#define FNJDPEEOMAM_NFGPODIMELK_1_OFFSET UNITYSDK_OFFSET(0x14539E60)
#define FNJDPEEOMAM_NFGPODIMELK_OFFSET UNITYSDK_OFFSET(0x14539DF0)
#define FNJDPEEOMAM___INIT_OFFSET UNITYSDK_OFFSET(0x7A7450)

inline static constexpr unsigned int FNJDPEEOMAM_TypeDefinitionIndex = 11393;

struct alignas(8) FNJDPEEOMAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNJDPEEOMAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FNJDPEEOMAM NFGPODIMELK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNJDPEEOMAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_NFGPODIMELK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FNJDPEEOMAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNJDPEEOMAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FNJDPEEOMAM NFGPODIMELK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNJDPEEOMAM CCPFNEJPEPE)
	{
		return ((::FNJDPEEOMAM(*)(::FlatBuffers::ByteBuffer*, ::FNJDPEEOMAM))((::PBYTE)hIl2Cpp + FNJDPEEOMAM_NFGPODIMELK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
