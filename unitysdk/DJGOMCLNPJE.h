#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBIIPPKLDFI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJGOMCLNPJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJGOMCLNPJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJGOMCLNPJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825570)
#define DJGOMCLNPJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJGOMCLNPJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x825550)
#define DJGOMCLNPJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825560)
#define DJGOMCLNPJE_PHEPOMAOAIP_1_OFFSET UNITYSDK_OFFSET(0x174EB580)
#define DJGOMCLNPJE_PHEPOMAOAIP_OFFSET UNITYSDK_OFFSET(0x174EB510)
#define DJGOMCLNPJE___INIT_OFFSET UNITYSDK_OFFSET(0x825530)

inline static constexpr unsigned int DJGOMCLNPJE_TypeDefinitionIndex = 9996;

struct alignas(8) DJGOMCLNPJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJGOMCLNPJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJGOMCLNPJE PHEPOMAOAIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJGOMCLNPJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_PHEPOMAOAIP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBIIPPKLDFI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBIIPPKLDFI&))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBIIPPKLDFI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBIIPPKLDFI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DJGOMCLNPJE PHEPOMAOAIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJGOMCLNPJE CCPFNEJPEPE)
	{
		return ((::DJGOMCLNPJE(*)(::FlatBuffers::ByteBuffer*, ::DJGOMCLNPJE))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_PHEPOMAOAIP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DJGOMCLNPJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJGOMCLNPJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJGOMCLNPJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
