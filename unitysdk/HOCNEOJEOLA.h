#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOCNEOJEOLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HOCNEOJEOLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817C30)
#define HOCNEOJEOLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOCNEOJEOLA_HKBMACIPNLM_1_OFFSET UNITYSDK_OFFSET(0x16E085E0)
#define HOCNEOJEOLA_HKBMACIPNLM_OFFSET UNITYSDK_OFFSET(0x16E08570)
#define HOCNEOJEOLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817C20)
#define HOCNEOJEOLA___INIT_OFFSET UNITYSDK_OFFSET(0x817C00)

inline static constexpr unsigned int HOCNEOJEOLA_TypeDefinitionIndex = 11174;

struct alignas(8) HOCNEOJEOLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCNEOJEOLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HOCNEOJEOLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOCNEOJEOLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HOCNEOJEOLA HKBMACIPNLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOCNEOJEOLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_HKBMACIPNLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HOCNEOJEOLA HKBMACIPNLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HOCNEOJEOLA CCPFNEJPEPE)
	{
		return ((::HOCNEOJEOLA(*)(::FlatBuffers::ByteBuffer*, ::HOCNEOJEOLA))((::PBYTE)hIl2Cpp + HOCNEOJEOLA_HKBMACIPNLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
