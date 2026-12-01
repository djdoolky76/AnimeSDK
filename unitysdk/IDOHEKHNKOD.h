#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKDCIAMMBOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IDOHEKHNKOD_EHKGAKGDANA_1_OFFSET UNITYSDK_OFFSET(0x1CB95210)
#define IDOHEKHNKOD_EHKGAKGDANA_OFFSET UNITYSDK_OFFSET(0x1CB95110)
#define IDOHEKHNKOD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IDOHEKHNKOD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IDOHEKHNKOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892A00)
#define IDOHEKHNKOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDOHEKHNKOD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8929F0)
#define IDOHEKHNKOD___INIT_OFFSET UNITYSDK_OFFSET(0x8929D0)

inline static constexpr unsigned int IDOHEKHNKOD_TypeDefinitionIndex = 10483;

struct alignas(8) IDOHEKHNKOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDOHEKHNKOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IDOHEKHNKOD EHKGAKGDANA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IDOHEKHNKOD CCPFNEJPEPE)
	{
		return ((::IDOHEKHNKOD(*)(::FlatBuffers::ByteBuffer*, ::IDOHEKHNKOD))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_EHKGAKGDANA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IDOHEKHNKOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDOHEKHNKOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IDOHEKHNKOD EHKGAKGDANA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDOHEKHNKOD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_EHKGAKGDANA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKDCIAMMBOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKDCIAMMBOO&))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOHEKHNKOD_ELHEGLOJKPK_OFFSET))(this);
	}
};
