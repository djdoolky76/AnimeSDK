#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIELCMODECK_BAJPMFNNGBJ_1_OFFSET UNITYSDK_OFFSET(0x1CF7E850)
#define BIELCMODECK_BAJPMFNNGBJ_OFFSET UNITYSDK_OFFSET(0x1CF7E7B0)
#define BIELCMODECK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIELCMODECK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895D90)
#define BIELCMODECK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIELCMODECK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895DD0)
#define BIELCMODECK___INIT_OFFSET UNITYSDK_OFFSET(0x895D70)

inline static constexpr unsigned int BIELCMODECK_TypeDefinitionIndex = 17057;

struct alignas(8) BIELCMODECK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIELCMODECK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIELCMODECK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BIELCMODECK BAJPMFNNGBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIELCMODECK CCPFNEJPEPE)
	{
		return ((::BIELCMODECK(*)(::FlatBuffers::ByteBuffer*, ::BIELCMODECK))((::PBYTE)hIl2Cpp + BIELCMODECK_BAJPMFNNGBJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BIELCMODECK BAJPMFNNGBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIELCMODECK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIELCMODECK_BAJPMFNNGBJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BIELCMODECK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIELCMODECK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIELCMODECK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIELCMODECK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIELCMODECK_IGEMJOIFLJN_OFFSET))(this);
	}
};
