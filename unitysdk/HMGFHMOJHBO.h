#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBOGDLFKPOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMGFHMOJHBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HMGFHMOJHBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HMGFHMOJHBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA7F0)
#define HMGFHMOJHBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMGFHMOJHBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA7E0)
#define HMGFHMOJHBO_PAOPOLDHCDO_1_OFFSET UNITYSDK_OFFSET(0x1636C4E0)
#define HMGFHMOJHBO_PAOPOLDHCDO_OFFSET UNITYSDK_OFFSET(0x1636C3E0)
#define HMGFHMOJHBO___INIT_OFFSET UNITYSDK_OFFSET(0x7FA7C0)

inline static constexpr unsigned int HMGFHMOJHBO_TypeDefinitionIndex = 12902;

struct alignas(8) HMGFHMOJHBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGFHMOJHBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HMGFHMOJHBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMGFHMOJHBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HMGFHMOJHBO PAOPOLDHCDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HMGFHMOJHBO CCPFNEJPEPE)
	{
		return ((::HMGFHMOJHBO(*)(::FlatBuffers::ByteBuffer*, ::HMGFHMOJHBO))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_PAOPOLDHCDO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBOGDLFKPOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBOGDLFKPOI&))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HMGFHMOJHBO PAOPOLDHCDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMGFHMOJHBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMGFHMOJHBO_PAOPOLDHCDO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
