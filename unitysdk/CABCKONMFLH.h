#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CABCKONMFLH_AIEMINBBFBI_1_OFFSET UNITYSDK_OFFSET(0x1796FFF0)
#define CABCKONMFLH_AIEMINBBFBI_OFFSET UNITYSDK_OFFSET(0x1796FEF0)
#define CABCKONMFLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CABCKONMFLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830F40)
#define CABCKONMFLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CABCKONMFLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830F30)
#define CABCKONMFLH___INIT_OFFSET UNITYSDK_OFFSET(0x830F10)

inline static constexpr unsigned int CABCKONMFLH_TypeDefinitionIndex = 11809;

struct alignas(8) CABCKONMFLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCKONMFLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABCKONMFLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CABCKONMFLH AIEMINBBFBI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CABCKONMFLH CCPFNEJPEPE)
	{
		return ((::CABCKONMFLH(*)(::FlatBuffers::ByteBuffer*, ::CABCKONMFLH))((::PBYTE)hIl2Cpp + CABCKONMFLH_AIEMINBBFBI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCKONMFLH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CABCKONMFLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CABCKONMFLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABCKONMFLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CABCKONMFLH AIEMINBBFBI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CABCKONMFLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABCKONMFLH_AIEMINBBFBI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCKONMFLH_ELHEGLOJKPK_OFFSET))(this);
	}
};
