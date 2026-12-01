#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GOCLAANKIJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGHOFGKFMKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LGHOFGKFMKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LGHOFGKFMKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x853360)
#define LGHOFGKFMKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGHOFGKFMKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8533A0)
#define LGHOFGKFMKF_JJBLCIBIKBH_1_OFFSET UNITYSDK_OFFSET(0x18926110)
#define LGHOFGKFMKF_JJBLCIBIKBH_OFFSET UNITYSDK_OFFSET(0x189260A0)
#define LGHOFGKFMKF___INIT_OFFSET UNITYSDK_OFFSET(0x853340)

inline static constexpr unsigned int LGHOFGKFMKF_TypeDefinitionIndex = 12984;

struct alignas(8) LGHOFGKFMKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGHOFGKFMKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LGHOFGKFMKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGHOFGKFMKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LGHOFGKFMKF JJBLCIBIKBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGHOFGKFMKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_JJBLCIBIKBH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LGHOFGKFMKF JJBLCIBIKBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LGHOFGKFMKF CCPFNEJPEPE)
	{
		return ((::LGHOFGKFMKF(*)(::FlatBuffers::ByteBuffer*, ::LGHOFGKFMKF))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_JJBLCIBIKBH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GOCLAANKIJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GOCLAANKIJM&))((::PBYTE)hIl2Cpp + LGHOFGKFMKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
