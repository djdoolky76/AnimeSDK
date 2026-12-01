#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IIHJJLKGLMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KELIFKIPHLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KELIFKIPHLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KELIFKIPHLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838DB0)
#define KELIFKIPHLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KELIFKIPHLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838DF0)
#define KELIFKIPHLM_JMMKCKGPPHP_1_OFFSET UNITYSDK_OFFSET(0x17C3DC80)
#define KELIFKIPHLM_JMMKCKGPPHP_OFFSET UNITYSDK_OFFSET(0x17C3DC10)
#define KELIFKIPHLM___INIT_OFFSET UNITYSDK_OFFSET(0x838D90)

inline static constexpr unsigned int KELIFKIPHLM_TypeDefinitionIndex = 14482;

struct alignas(8) KELIFKIPHLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELIFKIPHLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KELIFKIPHLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KELIFKIPHLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KELIFKIPHLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KELIFKIPHLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IIHJJLKGLMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIHJJLKGLMO&))((::PBYTE)hIl2Cpp + KELIFKIPHLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KELIFKIPHLM JMMKCKGPPHP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KELIFKIPHLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KELIFKIPHLM_JMMKCKGPPHP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KELIFKIPHLM JMMKCKGPPHP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KELIFKIPHLM CCPFNEJPEPE)
	{
		return ((::KELIFKIPHLM(*)(::FlatBuffers::ByteBuffer*, ::KELIFKIPHLM))((::PBYTE)hIl2Cpp + KELIFKIPHLM_JMMKCKGPPHP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KELIFKIPHLM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELIFKIPHLM_IGEMJOIFLJN_OFFSET))(this);
	}
};
