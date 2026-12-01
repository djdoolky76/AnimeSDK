#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFCKLKGPLGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFCKLKGPLGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6AB0)
#define CFCKLKGPLGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFCKLKGPLGP_HEFBHHBCGAI_1_OFFSET UNITYSDK_OFFSET(0x1534A620)
#define CFCKLKGPLGP_HEFBHHBCGAI_OFFSET UNITYSDK_OFFSET(0x1534A5B0)
#define CFCKLKGPLGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6AA0)
#define CFCKLKGPLGP___INIT_OFFSET UNITYSDK_OFFSET(0x7D6A80)

inline static constexpr unsigned int CFCKLKGPLGP_TypeDefinitionIndex = 17580;

struct alignas(8) CFCKLKGPLGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCKLKGPLGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CFCKLKGPLGP HEFBHHBCGAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFCKLKGPLGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_HEFBHHBCGAI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFCKLKGPLGP HEFBHHBCGAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFCKLKGPLGP CCPFNEJPEPE)
	{
		return ((::CFCKLKGPLGP(*)(::FlatBuffers::ByteBuffer*, ::CFCKLKGPLGP))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_HEFBHHBCGAI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CFCKLKGPLGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFCKLKGPLGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKLKGPLGP_ELHEGLOJKPK_OFFSET))(this);
	}
};
