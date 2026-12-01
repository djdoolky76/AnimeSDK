#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HAGCJKFJLKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIDGJLCCODM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIDGJLCCODM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIDGJLCCODM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA450)
#define HIDGJLCCODM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIDGJLCCODM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA440)
#define HIDGJLCCODM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA490)
#define HIDGJLCCODM_MDNOHKBELEN_1_OFFSET UNITYSDK_OFFSET(0x16366D60)
#define HIDGJLCCODM_MDNOHKBELEN_OFFSET UNITYSDK_OFFSET(0x16366CF0)
#define HIDGJLCCODM___INIT_OFFSET UNITYSDK_OFFSET(0x7FA420)

inline static constexpr unsigned int HIDGJLCCODM_TypeDefinitionIndex = 14713;

struct alignas(8) HIDGJLCCODM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDGJLCCODM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIDGJLCCODM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDGJLCCODM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HAGCJKFJLKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAGCJKFJLKK&))((::PBYTE)hIl2Cpp + HIDGJLCCODM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIDGJLCCODM MDNOHKBELEN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIDGJLCCODM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIDGJLCCODM_MDNOHKBELEN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HIDGJLCCODM MDNOHKBELEN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIDGJLCCODM CCPFNEJPEPE)
	{
		return ((::HIDGJLCCODM(*)(::FlatBuffers::ByteBuffer*, ::HIDGJLCCODM))((::PBYTE)hIl2Cpp + HIDGJLCCODM_MDNOHKBELEN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HAGCJKFJLKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAGCJKFJLKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HIDGJLCCODM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HIDGJLCCODM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIDGJLCCODM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIDGJLCCODM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDGJLCCODM_IGEMJOIFLJN_OFFSET))(this);
	}
};
