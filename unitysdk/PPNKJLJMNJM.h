#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPNKJLJMNJM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPNKJLJMNJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94F2A0)
#define PPNKJLJMNJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPNKJLJMNJM_HIBNPGIAEMA_1_OFFSET UNITYSDK_OFFSET(0x1F1691A0)
#define PPNKJLJMNJM_HIBNPGIAEMA_OFFSET UNITYSDK_OFFSET(0x1F169100)
#define PPNKJLJMNJM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94F2E0)
#define PPNKJLJMNJM___INIT_OFFSET UNITYSDK_OFFSET(0x94F280)

inline static constexpr unsigned int PPNKJLJMNJM_TypeDefinitionIndex = 17505;

struct alignas(8) PPNKJLJMNJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKJLJMNJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPNKJLJMNJM HIBNPGIAEMA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPNKJLJMNJM CCPFNEJPEPE)
	{
		return ((::PPNKJLJMNJM(*)(::FlatBuffers::ByteBuffer*, ::PPNKJLJMNJM))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_HIBNPGIAEMA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PPNKJLJMNJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNKJLJMNJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPNKJLJMNJM HIBNPGIAEMA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNKJLJMNJM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKJLJMNJM_HIBNPGIAEMA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
