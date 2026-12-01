#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFOCPHJKCDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHAPJPBGAMG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DHAPJPBGAMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHAPJPBGAMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835C80)
#define DHAPJPBGAMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHAPJPBGAMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835CC0)
#define DHAPJPBGAMG_NPILFPEDIPD_1_OFFSET UNITYSDK_OFFSET(0x17AF1D80)
#define DHAPJPBGAMG_NPILFPEDIPD_OFFSET UNITYSDK_OFFSET(0x17AF1D10)
#define DHAPJPBGAMG___INIT_OFFSET UNITYSDK_OFFSET(0x835C60)

inline static constexpr unsigned int DHAPJPBGAMG_TypeDefinitionIndex = 9225;

struct alignas(8) DHAPJPBGAMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHAPJPBGAMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFOCPHJKCDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFOCPHJKCDN&))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DHAPJPBGAMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHAPJPBGAMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHAPJPBGAMG NPILFPEDIPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHAPJPBGAMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_NPILFPEDIPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHAPJPBGAMG NPILFPEDIPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHAPJPBGAMG CCPFNEJPEPE)
	{
		return ((::DHAPJPBGAMG(*)(::FlatBuffers::ByteBuffer*, ::DHAPJPBGAMG))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_NPILFPEDIPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAPJPBGAMG_IGEMJOIFLJN_OFFSET))(this);
	}
};
