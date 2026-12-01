#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBFHJDONBHI_AJIPBMKJEFN_1_OFFSET UNITYSDK_OFFSET(0x17ADB340)
#define CBFHJDONBHI_AJIPBMKJEFN_OFFSET UNITYSDK_OFFSET(0x17ADB2D0)
#define CBFHJDONBHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBFHJDONBHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834BB0)
#define CBFHJDONBHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBFHJDONBHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834BF0)
#define CBFHJDONBHI___INIT_OFFSET UNITYSDK_OFFSET(0x834B90)

inline static constexpr unsigned int CBFHJDONBHI_TypeDefinitionIndex = 10914;

struct alignas(8) CBFHJDONBHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFHJDONBHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBFHJDONBHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CBFHJDONBHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBFHJDONBHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBFHJDONBHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CBFHJDONBHI AJIPBMKJEFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBFHJDONBHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBFHJDONBHI_AJIPBMKJEFN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFHJDONBHI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CBFHJDONBHI AJIPBMKJEFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBFHJDONBHI CCPFNEJPEPE)
	{
		return ((::CBFHJDONBHI(*)(::FlatBuffers::ByteBuffer*, ::CBFHJDONBHI))((::PBYTE)hIl2Cpp + CBFHJDONBHI_AJIPBMKJEFN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFHJDONBHI_IGEMJOIFLJN_OFFSET))(this);
	}
};
