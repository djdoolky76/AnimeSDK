#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBKNJDEADKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMILJIELMNK_BPHNOCDEHMM_1_OFFSET UNITYSDK_OFFSET(0x16CE5610)
#define BMILJIELMNK_BPHNOCDEHMM_OFFSET UNITYSDK_OFFSET(0x16CE55B0)
#define BMILJIELMNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BMILJIELMNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BMILJIELMNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8145F0)
#define BMILJIELMNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMILJIELMNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814630)
#define BMILJIELMNK___INIT_OFFSET UNITYSDK_OFFSET(0x8145D0)

inline static constexpr unsigned int BMILJIELMNK_TypeDefinitionIndex = 15513;

struct alignas(8) BMILJIELMNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMILJIELMNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMILJIELMNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BMILJIELMNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMILJIELMNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMILJIELMNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMILJIELMNK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BMILJIELMNK BPHNOCDEHMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BMILJIELMNK CCPFNEJPEPE)
	{
		return ((::BMILJIELMNK(*)(::FlatBuffers::ByteBuffer*, ::BMILJIELMNK))((::PBYTE)hIl2Cpp + BMILJIELMNK_BPHNOCDEHMM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BMILJIELMNK BPHNOCDEHMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMILJIELMNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMILJIELMNK_BPHNOCDEHMM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMILJIELMNK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBKNJDEADKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBKNJDEADKI&))((::PBYTE)hIl2Cpp + BMILJIELMNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
