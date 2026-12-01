#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPMBEDAHDLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPMBEDAHDLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863FA0)
#define EPMBEDAHDLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPMBEDAHDLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863F90)
#define EPMBEDAHDLN_NPHHHEOCEPP_1_OFFSET UNITYSDK_OFFSET(0x1903EFE0)
#define EPMBEDAHDLN_NPHHHEOCEPP_OFFSET UNITYSDK_OFFSET(0x1903EEE0)
#define EPMBEDAHDLN___INIT_OFFSET UNITYSDK_OFFSET(0x863F70)

inline static constexpr unsigned int EPMBEDAHDLN_TypeDefinitionIndex = 16844;

struct alignas(8) EPMBEDAHDLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPMBEDAHDLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EPMBEDAHDLN NPHHHEOCEPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPMBEDAHDLN CCPFNEJPEPE)
	{
		return ((::EPMBEDAHDLN(*)(::FlatBuffers::ByteBuffer*, ::EPMBEDAHDLN))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_NPHHHEOCEPP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EPMBEDAHDLN NPHHHEOCEPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPMBEDAHDLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_NPHHHEOCEPP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EPMBEDAHDLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPMBEDAHDLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPMBEDAHDLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
