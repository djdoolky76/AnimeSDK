#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IAAABJPOLKG_EFAGHHFNPOL_1_OFFSET UNITYSDK_OFFSET(0x176FA0F0)
#define IAAABJPOLKG_EFAGHHFNPOL_OFFSET UNITYSDK_OFFSET(0x176FA080)
#define IAAABJPOLKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IAAABJPOLKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828FF0)
#define IAAABJPOLKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAAABJPOLKG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828FE0)
#define IAAABJPOLKG___INIT_OFFSET UNITYSDK_OFFSET(0x828FC0)

inline static constexpr unsigned int IAAABJPOLKG_TypeDefinitionIndex = 13192;

struct alignas(8) IAAABJPOLKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAABJPOLKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAAABJPOLKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAABJPOLKG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IAAABJPOLKG EFAGHHFNPOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAAABJPOLKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAAABJPOLKG_EFAGHHFNPOL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IAAABJPOLKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAAABJPOLKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAAABJPOLKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IAAABJPOLKG EFAGHHFNPOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IAAABJPOLKG CCPFNEJPEPE)
	{
		return ((::IAAABJPOLKG(*)(::FlatBuffers::ByteBuffer*, ::IAAABJPOLKG))((::PBYTE)hIl2Cpp + IAAABJPOLKG_EFAGHHFNPOL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAABJPOLKG_ELHEGLOJKPK_OFFSET))(this);
	}
};
