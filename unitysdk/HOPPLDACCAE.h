#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GJAENHOJFCA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOPPLDACCAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HOPPLDACCAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HOPPLDACCAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C900)
#define HOPPLDACCAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOPPLDACCAE_GKJCGKGKFHF_1_OFFSET UNITYSDK_OFFSET(0x18D3FF10)
#define HOPPLDACCAE_GKJCGKGKFHF_OFFSET UNITYSDK_OFFSET(0x18D3FDB0)
#define HOPPLDACCAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C940)
#define HOPPLDACCAE___INIT_OFFSET UNITYSDK_OFFSET(0x85C8E0)

inline static constexpr unsigned int HOPPLDACCAE_TypeDefinitionIndex = 13421;

struct alignas(8) HOPPLDACCAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPPLDACCAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPPLDACCAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HOPPLDACCAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOPPLDACCAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPPLDACCAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HOPPLDACCAE GKJCGKGKFHF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HOPPLDACCAE CCPFNEJPEPE)
	{
		return ((::HOPPLDACCAE(*)(::FlatBuffers::ByteBuffer*, ::HOPPLDACCAE))((::PBYTE)hIl2Cpp + HOPPLDACCAE_GKJCGKGKFHF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GJAENHOJFCA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GJAENHOJFCA&))((::PBYTE)hIl2Cpp + HOPPLDACCAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPPLDACCAE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPPLDACCAE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HOPPLDACCAE GKJCGKGKFHF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOPPLDACCAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPPLDACCAE_GKJCGKGKFHF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
