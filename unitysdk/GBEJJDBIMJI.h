#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBMLGOPIOMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBEJJDBIMJI_CIHDADDGGEL_1_OFFSET UNITYSDK_OFFSET(0x16DF03D0)
#define GBEJJDBIMJI_CIHDADDGGEL_OFFSET UNITYSDK_OFFSET(0x16DF0330)
#define GBEJJDBIMJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBEJJDBIMJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBEJJDBIMJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8174C0)
#define GBEJJDBIMJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBEJJDBIMJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8174B0)
#define GBEJJDBIMJI___INIT_OFFSET UNITYSDK_OFFSET(0x817490)

inline static constexpr unsigned int GBEJJDBIMJI_TypeDefinitionIndex = 15255;

struct alignas(8) GBEJJDBIMJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEJJDBIMJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GBEJJDBIMJI CIHDADDGGEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBEJJDBIMJI CCPFNEJPEPE)
	{
		return ((::GBEJJDBIMJI(*)(::FlatBuffers::ByteBuffer*, ::GBEJJDBIMJI))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_CIHDADDGGEL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GBEJJDBIMJI CIHDADDGGEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBEJJDBIMJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_CIHDADDGGEL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBMLGOPIOMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBMLGOPIOMA&))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GBEJJDBIMJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBEJJDBIMJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEJJDBIMJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
