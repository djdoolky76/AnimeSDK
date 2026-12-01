#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMIFBEEHIKF_EGMEKNCFJOJ_1_OFFSET UNITYSDK_OFFSET(0x158959F0)
#define FMIFBEEHIKF_EGMEKNCFJOJ_OFFSET UNITYSDK_OFFSET(0x15895980)
#define FMIFBEEHIKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMIFBEEHIKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E24C0)
#define FMIFBEEHIKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMIFBEEHIKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E24B0)
#define FMIFBEEHIKF___INIT_OFFSET UNITYSDK_OFFSET(0x7E2490)

inline static constexpr unsigned int FMIFBEEHIKF_TypeDefinitionIndex = 10639;

struct alignas(8) FMIFBEEHIKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMIFBEEHIKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FMIFBEEHIKF EGMEKNCFJOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMIFBEEHIKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_EGMEKNCFJOJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FMIFBEEHIKF EGMEKNCFJOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMIFBEEHIKF CCPFNEJPEPE)
	{
		return ((::FMIFBEEHIKF(*)(::FlatBuffers::ByteBuffer*, ::FMIFBEEHIKF))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_EGMEKNCFJOJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FMIFBEEHIKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMIFBEEHIKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMIFBEEHIKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
