#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDMBKMGINAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBPKBIDFCAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBPKBIDFCAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBPKBIDFCAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CB90)
#define HBPKBIDFCAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBPKBIDFCAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82CB80)
#define HBPKBIDFCAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CB70)
#define HBPKBIDFCAE_KNIAPFFDBKP_1_OFFSET UNITYSDK_OFFSET(0x1780AD40)
#define HBPKBIDFCAE_KNIAPFFDBKP_OFFSET UNITYSDK_OFFSET(0x1780ACD0)
#define HBPKBIDFCAE___INIT_OFFSET UNITYSDK_OFFSET(0x82CB50)

inline static constexpr unsigned int HBPKBIDFCAE_TypeDefinitionIndex = 9997;

struct alignas(8) HBPKBIDFCAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPKBIDFCAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HBPKBIDFCAE KNIAPFFDBKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBPKBIDFCAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_KNIAPFFDBKP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DDMBKMGINAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDMBKMGINAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HBPKBIDFCAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBPKBIDFCAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HBPKBIDFCAE KNIAPFFDBKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBPKBIDFCAE CCPFNEJPEPE)
	{
		return ((::HBPKBIDFCAE(*)(::FlatBuffers::ByteBuffer*, ::HBPKBIDFCAE))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_KNIAPFFDBKP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDMBKMGINAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDMBKMGINAM&))((::PBYTE)hIl2Cpp + HBPKBIDFCAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
