#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMOOPECHKGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMOOPECHKGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9356E0)
#define NMOOPECHKGN_FMBANNAEPCJ_1_OFFSET UNITYSDK_OFFSET(0x1EB3D7A0)
#define NMOOPECHKGN_FMBANNAEPCJ_OFFSET UNITYSDK_OFFSET(0x1EB3D730)
#define NMOOPECHKGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMOOPECHKGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x9356D0)
#define NMOOPECHKGN___INIT_OFFSET UNITYSDK_OFFSET(0x9356B0)

inline static constexpr unsigned int NMOOPECHKGN_TypeDefinitionIndex = 12068;

struct alignas(8) NMOOPECHKGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOPECHKGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOPECHKGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOPECHKGN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NMOOPECHKGN FMBANNAEPCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMOOPECHKGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOPECHKGN_FMBANNAEPCJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NMOOPECHKGN FMBANNAEPCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMOOPECHKGN CCPFNEJPEPE)
	{
		return ((::NMOOPECHKGN(*)(::FlatBuffers::ByteBuffer*, ::NMOOPECHKGN))((::PBYTE)hIl2Cpp + NMOOPECHKGN_FMBANNAEPCJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOPECHKGN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NMOOPECHKGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMOOPECHKGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOPECHKGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
