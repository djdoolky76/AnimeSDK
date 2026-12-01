#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGLBDCCMCIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGLBDCCMCIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8363F0)
#define EGLBDCCMCIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGLBDCCMCIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836430)
#define EGLBDCCMCIF_LGPIGAHGAKA_1_OFFSET UNITYSDK_OFFSET(0x17B010C0)
#define EGLBDCCMCIF_LGPIGAHGAKA_OFFSET UNITYSDK_OFFSET(0x17B01050)
#define EGLBDCCMCIF___INIT_OFFSET UNITYSDK_OFFSET(0x8363D0)

inline static constexpr unsigned int EGLBDCCMCIF_TypeDefinitionIndex = 17145;

struct alignas(8) EGLBDCCMCIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLBDCCMCIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGLBDCCMCIF LGPIGAHGAKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGLBDCCMCIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_LGPIGAHGAKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EGLBDCCMCIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGLBDCCMCIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EGLBDCCMCIF LGPIGAHGAKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGLBDCCMCIF CCPFNEJPEPE)
	{
		return ((::EGLBDCCMCIF(*)(::FlatBuffers::ByteBuffer*, ::EGLBDCCMCIF))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_LGPIGAHGAKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBDCCMCIF_IGEMJOIFLJN_OFFSET))(this);
	}
};
