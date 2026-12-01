#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCGGBHBINHE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCGGBHBINHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C1D0)
#define NCGGBHBINHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCGGBHBINHE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C210)
#define NCGGBHBINHE_ILKFOOMIEGH_1_OFFSET UNITYSDK_OFFSET(0x1D53CBD0)
#define NCGGBHBINHE_ILKFOOMIEGH_OFFSET UNITYSDK_OFFSET(0x1D53CAD0)
#define NCGGBHBINHE___INIT_OFFSET UNITYSDK_OFFSET(0x89C1B0)

inline static constexpr unsigned int NCGGBHBINHE_TypeDefinitionIndex = 17815;

struct alignas(8) NCGGBHBINHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGBHBINHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCGGBHBINHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NCGGBHBINHE ILKFOOMIEGH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCGGBHBINHE CCPFNEJPEPE)
	{
		return ((::NCGGBHBINHE(*)(::FlatBuffers::ByteBuffer*, ::NCGGBHBINHE))((::PBYTE)hIl2Cpp + NCGGBHBINHE_ILKFOOMIEGH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NCGGBHBINHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCGGBHBINHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCGGBHBINHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGBHBINHE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGBHBINHE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NCGGBHBINHE ILKFOOMIEGH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCGGBHBINHE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCGGBHBINHE_ILKFOOMIEGH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
