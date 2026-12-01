#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGLADMIIJFB_CJAGEBHKAEG_1_OFFSET UNITYSDK_OFFSET(0x1F160E20)
#define PGLADMIIJFB_CJAGEBHKAEG_OFFSET UNITYSDK_OFFSET(0x1F160D80)
#define PGLADMIIJFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGLADMIIJFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EF00)
#define PGLADMIIJFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGLADMIIJFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EEF0)
#define PGLADMIIJFB___INIT_OFFSET UNITYSDK_OFFSET(0x94EED0)

inline static constexpr unsigned int PGLADMIIJFB_TypeDefinitionIndex = 17831;

struct alignas(8) PGLADMIIJFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLADMIIJFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGLADMIIJFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLADMIIJFB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PGLADMIIJFB CJAGEBHKAEG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGLADMIIJFB CCPFNEJPEPE)
	{
		return ((::PGLADMIIJFB(*)(::FlatBuffers::ByteBuffer*, ::PGLADMIIJFB))((::PBYTE)hIl2Cpp + PGLADMIIJFB_CJAGEBHKAEG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PGLADMIIJFB CJAGEBHKAEG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGLADMIIJFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGLADMIIJFB_CJAGEBHKAEG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLADMIIJFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PGLADMIIJFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGLADMIIJFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGLADMIIJFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
