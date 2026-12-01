#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKBLBFDNAJE.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBOMMNPJLCF_DOGMKBFNIOL_1_OFFSET UNITYSDK_OFFSET(0x15899FA0)
#define GBOMMNPJLCF_DOGMKBFNIOL_OFFSET UNITYSDK_OFFSET(0x15899F00)
#define GBOMMNPJLCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBOMMNPJLCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2850)
#define GBOMMNPJLCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBOMMNPJLCF_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define GBOMMNPJLCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2840)
#define GBOMMNPJLCF___INIT_OFFSET UNITYSDK_OFFSET(0x7E2820)

inline static constexpr unsigned int GBOMMNPJLCF_TypeDefinitionIndex = 13115;

struct alignas(8) GBOMMNPJLCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOMMNPJLCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::KKBLBFDNAJE> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KKBLBFDNAJE>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::GBOMMNPJLCF DOGMKBFNIOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBOMMNPJLCF CCPFNEJPEPE)
	{
		return ((::GBOMMNPJLCF(*)(::FlatBuffers::ByteBuffer*, ::GBOMMNPJLCF))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_DOGMKBFNIOL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GBOMMNPJLCF DOGMKBFNIOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBOMMNPJLCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_DOGMKBFNIOL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GBOMMNPJLCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBOMMNPJLCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOMMNPJLCF_ELHEGLOJKPK_OFFSET))(this);
	}
};
