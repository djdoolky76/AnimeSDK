#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFJKBJCEJBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJFIKJAGCKF_DAKEFJMPJIB_1_OFFSET UNITYSDK_OFFSET(0x16DDF350)
#define EJFIKJAGCKF_DAKEFJMPJIB_OFFSET UNITYSDK_OFFSET(0x16DDF2E0)
#define EJFIKJAGCKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EJFIKJAGCKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EJFIKJAGCKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x816CE0)
#define EJFIKJAGCKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJFIKJAGCKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x816CD0)
#define EJFIKJAGCKF___INIT_OFFSET UNITYSDK_OFFSET(0x816CB0)

inline static constexpr unsigned int EJFIKJAGCKF_TypeDefinitionIndex = 17520;

struct alignas(8) EJFIKJAGCKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJFIKJAGCKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EJFIKJAGCKF DAKEFJMPJIB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJFIKJAGCKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_DAKEFJMPJIB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EJFIKJAGCKF DAKEFJMPJIB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EJFIKJAGCKF CCPFNEJPEPE)
	{
		return ((::EJFIKJAGCKF(*)(::FlatBuffers::ByteBuffer*, ::EJFIKJAGCKF))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_DAKEFJMPJIB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EJFIKJAGCKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJFIKJAGCKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFJKBJCEJBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFJKBJCEJBN&))((::PBYTE)hIl2Cpp + EJFIKJAGCKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
