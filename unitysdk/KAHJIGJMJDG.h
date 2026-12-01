#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BDHHMHKNMEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAHJIGJMJDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KAHJIGJMJDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAHJIGJMJDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9490)
#define KAHJIGJMJDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAHJIGJMJDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9480)
#define KAHJIGJMJDG_NFEIKBKIHNE_1_OFFSET UNITYSDK_OFFSET(0x145702C0)
#define KAHJIGJMJDG_NFEIKBKIHNE_OFFSET UNITYSDK_OFFSET(0x14570260)
#define KAHJIGJMJDG___INIT_OFFSET UNITYSDK_OFFSET(0x7A9460)

inline static constexpr unsigned int KAHJIGJMJDG_TypeDefinitionIndex = 14623;

struct alignas(8) KAHJIGJMJDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHJIGJMJDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KAHJIGJMJDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAHJIGJMJDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KAHJIGJMJDG NFEIKBKIHNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAHJIGJMJDG CCPFNEJPEPE)
	{
		return ((::KAHJIGJMJDG(*)(::FlatBuffers::ByteBuffer*, ::KAHJIGJMJDG))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_NFEIKBKIHNE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KAHJIGJMJDG NFEIKBKIHNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAHJIGJMJDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_NFEIKBKIHNE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BDHHMHKNMEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BDHHMHKNMEN&))((::PBYTE)hIl2Cpp + KAHJIGJMJDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
