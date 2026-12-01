#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IAACJIFNBOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJPPAEIEDBE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FJPPAEIEDBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FJPPAEIEDBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826940)
#define FJPPAEIEDBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FJPPAEIEDBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826930)
#define FJPPAEIEDBE_IOGGBBHPPDE_1_OFFSET UNITYSDK_OFFSET(0x174FCFA0)
#define FJPPAEIEDBE_IOGGBBHPPDE_OFFSET UNITYSDK_OFFSET(0x174FCF00)
#define FJPPAEIEDBE___INIT_OFFSET UNITYSDK_OFFSET(0x826910)

inline static constexpr unsigned int FJPPAEIEDBE_TypeDefinitionIndex = 10655;

struct alignas(8) FJPPAEIEDBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJPPAEIEDBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IAACJIFNBOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IAACJIFNBOA&))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FJPPAEIEDBE IOGGBBHPPDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FJPPAEIEDBE CCPFNEJPEPE)
	{
		return ((::FJPPAEIEDBE(*)(::FlatBuffers::ByteBuffer*, ::FJPPAEIEDBE))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_IOGGBBHPPDE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FJPPAEIEDBE IOGGBBHPPDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJPPAEIEDBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_IOGGBBHPPDE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FJPPAEIEDBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJPPAEIEDBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJPPAEIEDBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
