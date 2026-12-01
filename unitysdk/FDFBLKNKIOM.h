#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDFBLKNKIOM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FDFBLKNKIOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807B20)
#define FDFBLKNKIOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDFBLKNKIOM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807B10)
#define FDFBLKNKIOM_NLPCLMOFGAB_1_OFFSET UNITYSDK_OFFSET(0x168B8800)
#define FDFBLKNKIOM_NLPCLMOFGAB_OFFSET UNITYSDK_OFFSET(0x168B8790)
#define FDFBLKNKIOM___INIT_OFFSET UNITYSDK_OFFSET(0x807AF0)

inline static constexpr unsigned int FDFBLKNKIOM_TypeDefinitionIndex = 15825;

struct alignas(8) FDFBLKNKIOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDFBLKNKIOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FDFBLKNKIOM NLPCLMOFGAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDFBLKNKIOM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_NLPCLMOFGAB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FDFBLKNKIOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDFBLKNKIOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FDFBLKNKIOM NLPCLMOFGAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FDFBLKNKIOM CCPFNEJPEPE)
	{
		return ((::FDFBLKNKIOM(*)(::FlatBuffers::ByteBuffer*, ::FDFBLKNKIOM))((::PBYTE)hIl2Cpp + FDFBLKNKIOM_NLPCLMOFGAB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
