#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKPMDPPMDJH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAADKJHNFHB_DGAOJABCGPD_1_OFFSET UNITYSDK_OFFSET(0x1F730640)
#define PAADKJHNFHB_DGAOJABCGPD_OFFSET UNITYSDK_OFFSET(0x1F7305D0)
#define PAADKJHNFHB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PAADKJHNFHB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PAADKJHNFHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x967180)
#define PAADKJHNFHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAADKJHNFHB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x9671C0)
#define PAADKJHNFHB___INIT_OFFSET UNITYSDK_OFFSET(0x967160)

inline static constexpr unsigned int PAADKJHNFHB_TypeDefinitionIndex = 14693;

struct alignas(8) PAADKJHNFHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAADKJHNFHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAADKJHNFHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PAADKJHNFHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAADKJHNFHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAADKJHNFHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAADKJHNFHB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PAADKJHNFHB DGAOJABCGPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAADKJHNFHB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAADKJHNFHB_DGAOJABCGPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAADKJHNFHB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DKPMDPPMDJH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKPMDPPMDJH&))((::PBYTE)hIl2Cpp + PAADKJHNFHB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PAADKJHNFHB DGAOJABCGPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PAADKJHNFHB CCPFNEJPEPE)
	{
		return ((::PAADKJHNFHB(*)(::FlatBuffers::ByteBuffer*, ::PAADKJHNFHB))((::PBYTE)hIl2Cpp + PAADKJHNFHB_DGAOJABCGPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
