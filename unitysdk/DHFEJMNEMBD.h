#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHFEJMNEMBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHFEJMNEMBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86EC80)
#define DHFEJMNEMBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHFEJMNEMBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86ECC0)
#define DHFEJMNEMBD_OKOMFAJFNEB_1_OFFSET UNITYSDK_OFFSET(0x19346690)
#define DHFEJMNEMBD_OKOMFAJFNEB_OFFSET UNITYSDK_OFFSET(0x19346620)
#define DHFEJMNEMBD___INIT_OFFSET UNITYSDK_OFFSET(0x86EC60)

inline static constexpr unsigned int DHFEJMNEMBD_TypeDefinitionIndex = 11967;

struct alignas(8) DHFEJMNEMBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHFEJMNEMBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DHFEJMNEMBD OKOMFAJFNEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHFEJMNEMBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_OKOMFAJFNEB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DHFEJMNEMBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHFEJMNEMBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DHFEJMNEMBD OKOMFAJFNEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHFEJMNEMBD CCPFNEJPEPE)
	{
		return ((::DHFEJMNEMBD(*)(::FlatBuffers::ByteBuffer*, ::DHFEJMNEMBD))((::PBYTE)hIl2Cpp + DHFEJMNEMBD_OKOMFAJFNEB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
