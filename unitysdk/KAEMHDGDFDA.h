#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAEMHDGDFDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAEMHDGDFDA_EMBNCGKBDEA_1_OFFSET UNITYSDK_OFFSET(0x189108E0)
#define KAEMHDGDFDA_EMBNCGKBDEA_OFFSET UNITYSDK_OFFSET(0x18910870)
#define KAEMHDGDFDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852CA0)
#define KAEMHDGDFDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAEMHDGDFDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852CE0)
#define KAEMHDGDFDA___INIT_OFFSET UNITYSDK_OFFSET(0x852C80)

inline static constexpr unsigned int KAEMHDGDFDA_TypeDefinitionIndex = 17550;

struct alignas(8) KAEMHDGDFDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAEMHDGDFDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KAEMHDGDFDA EMBNCGKBDEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAEMHDGDFDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_EMBNCGKBDEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KAEMHDGDFDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAEMHDGDFDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KAEMHDGDFDA EMBNCGKBDEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAEMHDGDFDA CCPFNEJPEPE)
	{
		return ((::KAEMHDGDFDA(*)(::FlatBuffers::ByteBuffer*, ::KAEMHDGDFDA))((::PBYTE)hIl2Cpp + KAEMHDGDFDA_EMBNCGKBDEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
