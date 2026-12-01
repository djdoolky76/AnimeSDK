#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBNCDMMKPMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMNMIIHHKIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FMNMIIHHKIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMNMIIHHKIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F680)
#define FMNMIIHHKIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMNMIIHHKIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F670)
#define FMNMIIHHKIA_JOLBNIIJPEI_1_OFFSET UNITYSDK_OFFSET(0x193649E0)
#define FMNMIIHHKIA_JOLBNIIJPEI_OFFSET UNITYSDK_OFFSET(0x19364970)
#define FMNMIIHHKIA___INIT_OFFSET UNITYSDK_OFFSET(0x86F650)

inline static constexpr unsigned int FMNMIIHHKIA_TypeDefinitionIndex = 17129;

struct alignas(8) FMNMIIHHKIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMNMIIHHKIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBNCDMMKPMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBNCDMMKPMC&))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FMNMIIHHKIA JOLBNIIJPEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMNMIIHHKIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_JOLBNIIJPEI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FMNMIIHHKIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMNMIIHHKIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FMNMIIHHKIA JOLBNIIJPEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMNMIIHHKIA CCPFNEJPEPE)
	{
		return ((::FMNMIIHHKIA(*)(::FlatBuffers::ByteBuffer*, ::FMNMIIHHKIA))((::PBYTE)hIl2Cpp + FMNMIIHHKIA_JOLBNIIJPEI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
