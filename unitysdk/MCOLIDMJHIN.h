#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCOLIDMJHIN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MCOLIDMJHIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5860)
#define MCOLIDMJHIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCOLIDMJHIN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5850)
#define MCOLIDMJHIN_OPMGMEMJOJF_1_OFFSET UNITYSDK_OFFSET(0x1E0BB0E0)
#define MCOLIDMJHIN_OPMGMEMJOJF_OFFSET UNITYSDK_OFFSET(0x1E0BB040)
#define MCOLIDMJHIN___INIT_OFFSET UNITYSDK_OFFSET(0x8D5830)

inline static constexpr unsigned int MCOLIDMJHIN_TypeDefinitionIndex = 15043;

struct alignas(8) MCOLIDMJHIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCOLIDMJHIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MCOLIDMJHIN OPMGMEMJOJF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MCOLIDMJHIN CCPFNEJPEPE)
	{
		return ((::MCOLIDMJHIN(*)(::FlatBuffers::ByteBuffer*, ::MCOLIDMJHIN))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_OPMGMEMJOJF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MCOLIDMJHIN OPMGMEMJOJF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCOLIDMJHIN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_OPMGMEMJOJF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MCOLIDMJHIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCOLIDMJHIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCOLIDMJHIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
