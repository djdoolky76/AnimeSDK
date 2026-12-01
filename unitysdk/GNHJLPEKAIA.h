#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNHJLPEKAIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNHJLPEKAIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892060)
#define GNHJLPEKAIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNHJLPEKAIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8920A0)
#define GNHJLPEKAIA_POOGOPHCJEI_1_OFFSET UNITYSDK_OFFSET(0x1CB7AEF0)
#define GNHJLPEKAIA_POOGOPHCJEI_OFFSET UNITYSDK_OFFSET(0x1CB7AE80)
#define GNHJLPEKAIA___INIT_OFFSET UNITYSDK_OFFSET(0x892040)

inline static constexpr unsigned int GNHJLPEKAIA_TypeDefinitionIndex = 15516;

struct alignas(8) GNHJLPEKAIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNHJLPEKAIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GNHJLPEKAIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNHJLPEKAIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNHJLPEKAIA POOGOPHCJEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNHJLPEKAIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_POOGOPHCJEI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GNHJLPEKAIA POOGOPHCJEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNHJLPEKAIA CCPFNEJPEPE)
	{
		return ((::GNHJLPEKAIA(*)(::FlatBuffers::ByteBuffer*, ::GNHJLPEKAIA))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_POOGOPHCJEI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLPEKAIA_ELHEGLOJKPK_OFFSET))(this);
	}
};
