#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKJFMJLKINO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MINAPPMJOEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MINAPPMJOEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MINAPPMJOEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899170)
#define MINAPPMJOEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MINAPPMJOEA_GLEOLIFPBND_1_OFFSET UNITYSDK_OFFSET(0x1D244300)
#define MINAPPMJOEA_GLEOLIFPBND_OFFSET UNITYSDK_OFFSET(0x1D244290)
#define MINAPPMJOEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8991B0)
#define MINAPPMJOEA___INIT_OFFSET UNITYSDK_OFFSET(0x899150)

inline static constexpr unsigned int MINAPPMJOEA_TypeDefinitionIndex = 15872;

struct alignas(8) MINAPPMJOEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAPPMJOEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MINAPPMJOEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MINAPPMJOEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MINAPPMJOEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MINAPPMJOEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MINAPPMJOEA GLEOLIFPBND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MINAPPMJOEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MINAPPMJOEA_GLEOLIFPBND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MINAPPMJOEA GLEOLIFPBND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MINAPPMJOEA CCPFNEJPEPE)
	{
		return ((::MINAPPMJOEA(*)(::FlatBuffers::ByteBuffer*, ::MINAPPMJOEA))((::PBYTE)hIl2Cpp + MINAPPMJOEA_GLEOLIFPBND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKJFMJLKINO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKJFMJLKINO&))((::PBYTE)hIl2Cpp + MINAPPMJOEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAPPMJOEA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAPPMJOEA_IGEMJOIFLJN_OFFSET))(this);
	}
};
