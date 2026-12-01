#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONJEHEJEHFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHHLCPAKLIK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHHLCPAKLIK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHHLCPAKLIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811DB0)
#define IHHLCPAKLIK_GAKOMKPEMCD_1_OFFSET UNITYSDK_OFFSET(0x16C351F0)
#define IHHLCPAKLIK_GAKOMKPEMCD_OFFSET UNITYSDK_OFFSET(0x16C35180)
#define IHHLCPAKLIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHHLCPAKLIK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811DA0)
#define IHHLCPAKLIK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811DF0)
#define IHHLCPAKLIK___INIT_OFFSET UNITYSDK_OFFSET(0x811D80)

inline static constexpr unsigned int IHHLCPAKLIK_TypeDefinitionIndex = 12476;

struct alignas(8) IHHLCPAKLIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHHLCPAKLIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IHHLCPAKLIK GAKOMKPEMCD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHHLCPAKLIK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_GAKOMKPEMCD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONJEHEJEHFA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONJEHEJEHFA&, ::System::Int32&))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONJEHEJEHFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONJEHEJEHFA&))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IHHLCPAKLIK GAKOMKPEMCD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHHLCPAKLIK CCPFNEJPEPE)
	{
		return ((::IHHLCPAKLIK(*)(::FlatBuffers::ByteBuffer*, ::IHHLCPAKLIK))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_GAKOMKPEMCD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IHHLCPAKLIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHHLCPAKLIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHLCPAKLIK_IGEMJOIFLJN_OFFSET))(this);
	}
};
