#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GONCDJLPOHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJFDOLOHDLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJFDOLOHDLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJFDOLOHDLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5C60)
#define MJFDOLOHDLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJFDOLOHDLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5CA0)
#define MJFDOLOHDLK_JBJBIIDGJJA_1_OFFSET UNITYSDK_OFFSET(0x1E0C0320)
#define MJFDOLOHDLK_JBJBIIDGJJA_OFFSET UNITYSDK_OFFSET(0x1E0C02B0)
#define MJFDOLOHDLK___INIT_OFFSET UNITYSDK_OFFSET(0x8D5C40)

inline static constexpr unsigned int MJFDOLOHDLK_TypeDefinitionIndex = 16857;

struct alignas(8) MJFDOLOHDLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJFDOLOHDLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MJFDOLOHDLK JBJBIIDGJJA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJFDOLOHDLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_JBJBIIDGJJA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GONCDJLPOHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GONCDJLPOHL&))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MJFDOLOHDLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJFDOLOHDLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MJFDOLOHDLK JBJBIIDGJJA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJFDOLOHDLK CCPFNEJPEPE)
	{
		return ((::MJFDOLOHDLK(*)(::FlatBuffers::ByteBuffer*, ::MJFDOLOHDLK))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_JBJBIIDGJJA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFDOLOHDLK_IGEMJOIFLJN_OFFSET))(this);
	}
};
