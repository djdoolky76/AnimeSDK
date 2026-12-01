#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJJNGIMHDJH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEADGILIMLM_DHIJLCDMMBE_1_OFFSET UNITYSDK_OFFSET(0x17981350)
#define DEADGILIMLM_DHIJLCDMMBE_OFFSET UNITYSDK_OFFSET(0x179812E0)
#define DEADGILIMLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEADGILIMLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEADGILIMLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8317E0)
#define DEADGILIMLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEADGILIMLM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8317D0)
#define DEADGILIMLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8317C0)
#define DEADGILIMLM___INIT_OFFSET UNITYSDK_OFFSET(0x8317A0)

inline static constexpr unsigned int DEADGILIMLM_TypeDefinitionIndex = 17484;

struct alignas(8) DEADGILIMLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEADGILIMLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEADGILIMLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KJJNGIMHDJH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJJNGIMHDJH&))((::PBYTE)hIl2Cpp + DEADGILIMLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEADGILIMLM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KJJNGIMHDJH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJJNGIMHDJH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEADGILIMLM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DEADGILIMLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEADGILIMLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEADGILIMLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEADGILIMLM DHIJLCDMMBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEADGILIMLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEADGILIMLM_DHIJLCDMMBE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEADGILIMLM DHIJLCDMMBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEADGILIMLM CCPFNEJPEPE)
	{
		return ((::DEADGILIMLM(*)(::FlatBuffers::ByteBuffer*, ::DEADGILIMLM))((::PBYTE)hIl2Cpp + DEADGILIMLM_DHIJLCDMMBE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEADGILIMLM_ELHEGLOJKPK_OFFSET))(this);
	}
};
