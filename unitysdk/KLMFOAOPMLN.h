#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBBFALKACJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLMFOAOPMLN_CGCJDOMKPGO_1_OFFSET UNITYSDK_OFFSET(0x1457A6B0)
#define KLMFOAOPMLN_CGCJDOMKPGO_OFFSET UNITYSDK_OFFSET(0x1457A640)
#define KLMFOAOPMLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLMFOAOPMLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLMFOAOPMLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9B70)
#define KLMFOAOPMLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLMFOAOPMLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9B60)
#define KLMFOAOPMLN___INIT_OFFSET UNITYSDK_OFFSET(0x7A9B40)

inline static constexpr unsigned int KLMFOAOPMLN_TypeDefinitionIndex = 11083;

struct alignas(8) KLMFOAOPMLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLMFOAOPMLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KLMFOAOPMLN CGCJDOMKPGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLMFOAOPMLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_CGCJDOMKPGO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBBFALKACJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBBFALKACJL&))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KLMFOAOPMLN CGCJDOMKPGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLMFOAOPMLN CCPFNEJPEPE)
	{
		return ((::KLMFOAOPMLN(*)(::FlatBuffers::ByteBuffer*, ::KLMFOAOPMLN))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_CGCJDOMKPGO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KLMFOAOPMLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLMFOAOPMLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLMFOAOPMLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
