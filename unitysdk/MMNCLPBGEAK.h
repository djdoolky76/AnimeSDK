#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBGJLKPECOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMNCLPBGEAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMNCLPBGEAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMNCLPBGEAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935000)
#define MMNCLPBGEAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMNCLPBGEAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935040)
#define MMNCLPBGEAK_MACDFHCIDNK_1_OFFSET UNITYSDK_OFFSET(0x1EB2F470)
#define MMNCLPBGEAK_MACDFHCIDNK_OFFSET UNITYSDK_OFFSET(0x1EB2F400)
#define MMNCLPBGEAK___INIT_OFFSET UNITYSDK_OFFSET(0x934FE0)

inline static constexpr unsigned int MMNCLPBGEAK_TypeDefinitionIndex = 12907;

struct alignas(8) MMNCLPBGEAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMNCLPBGEAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBGJLKPECOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBGJLKPECOB&))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MMNCLPBGEAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMNCLPBGEAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MMNCLPBGEAK MACDFHCIDNK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMNCLPBGEAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_MACDFHCIDNK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MMNCLPBGEAK MACDFHCIDNK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMNCLPBGEAK CCPFNEJPEPE)
	{
		return ((::MMNCLPBGEAK(*)(::FlatBuffers::ByteBuffer*, ::MMNCLPBGEAK))((::PBYTE)hIl2Cpp + MMNCLPBGEAK_MACDFHCIDNK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
