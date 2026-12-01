#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEGDFJAHCEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEGIJGDDHDF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LEGIJGDDHDF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LEGIJGDDHDF_ENJPDOFCDPI_1_OFFSET UNITYSDK_OFFSET(0x18D680F0)
#define LEGIJGDDHDF_ENJPDOFCDPI_OFFSET UNITYSDK_OFFSET(0x18D68050)
#define LEGIJGDDHDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D8F0)
#define LEGIJGDDHDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEGIJGDDHDF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D8E0)
#define LEGIJGDDHDF___INIT_OFFSET UNITYSDK_OFFSET(0x85D8C0)

inline static constexpr unsigned int LEGIJGDDHDF_TypeDefinitionIndex = 16363;

struct alignas(8) LEGIJGDDHDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEGIJGDDHDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EEGDFJAHCEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EEGDFJAHCEB&))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LEGIJGDDHDF ENJPDOFCDPI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LEGIJGDDHDF CCPFNEJPEPE)
	{
		return ((::LEGIJGDDHDF(*)(::FlatBuffers::ByteBuffer*, ::LEGIJGDDHDF))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_ENJPDOFCDPI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LEGIJGDDHDF ENJPDOFCDPI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEGIJGDDHDF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_ENJPDOFCDPI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LEGIJGDDHDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEGIJGDDHDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEGIJGDDHDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
