#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGPAPCFGMBG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGPAPCFGMBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892390)
#define HGPAPCFGMBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGPAPCFGMBG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892380)
#define HGPAPCFGMBG_JPCLLDKKJAC_1_OFFSET UNITYSDK_OFFSET(0x1CB8D5B0)
#define HGPAPCFGMBG_JPCLLDKKJAC_OFFSET UNITYSDK_OFFSET(0x1CB8D4B0)
#define HGPAPCFGMBG___INIT_OFFSET UNITYSDK_OFFSET(0x892360)

inline static constexpr unsigned int HGPAPCFGMBG_TypeDefinitionIndex = 9577;

struct alignas(8) HGPAPCFGMBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGPAPCFGMBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGPAPCFGMBG JPCLLDKKJAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGPAPCFGMBG CCPFNEJPEPE)
	{
		return ((::HGPAPCFGMBG(*)(::FlatBuffers::ByteBuffer*, ::HGPAPCFGMBG))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_JPCLLDKKJAC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HGPAPCFGMBG JPCLLDKKJAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGPAPCFGMBG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_JPCLLDKKJAC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HGPAPCFGMBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGPAPCFGMBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGPAPCFGMBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
