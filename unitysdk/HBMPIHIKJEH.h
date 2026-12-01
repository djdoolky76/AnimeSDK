#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBMPIHIKJEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBMPIHIKJEH_FAFEJAPBHPH_1_OFFSET UNITYSDK_OFFSET(0x1635C110)
#define HBMPIHIKJEH_FAFEJAPBHPH_OFFSET UNITYSDK_OFFSET(0x1635C0A0)
#define HBMPIHIKJEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9980)
#define HBMPIHIKJEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBMPIHIKJEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9970)
#define HBMPIHIKJEH___INIT_OFFSET UNITYSDK_OFFSET(0x7F9950)

inline static constexpr unsigned int HBMPIHIKJEH_TypeDefinitionIndex = 14438;

struct alignas(8) HBMPIHIKJEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBMPIHIKJEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HBMPIHIKJEH FAFEJAPBHPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBMPIHIKJEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_FAFEJAPBHPH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HBMPIHIKJEH FAFEJAPBHPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBMPIHIKJEH CCPFNEJPEPE)
	{
		return ((::HBMPIHIKJEH(*)(::FlatBuffers::ByteBuffer*, ::HBMPIHIKJEH))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_FAFEJAPBHPH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HBMPIHIKJEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBMPIHIKJEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBMPIHIKJEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
