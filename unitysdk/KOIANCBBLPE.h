#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNGKFLBLGLG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KOIANCBBLPE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KOIANCBBLPE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KOIANCBBLPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB810)
#define KOIANCBBLPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOIANCBBLPE_GJDGCGENEDH_1_OFFSET UNITYSDK_OFFSET(0x1638C420)
#define KOIANCBBLPE_GJDGCGENEDH_OFFSET UNITYSDK_OFFSET(0x1638C220)
#define KOIANCBBLPE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB7F0)
#define KOIANCBBLPE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB800)
#define KOIANCBBLPE___INIT_OFFSET UNITYSDK_OFFSET(0x7FB7D0)

inline static constexpr unsigned int KOIANCBBLPE_TypeDefinitionIndex = 14406;

struct alignas(8) KOIANCBBLPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIANCBBLPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOIANCBBLPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NNGKFLBLGLG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNGKFLBLGLG&))((::PBYTE)hIl2Cpp + KOIANCBBLPE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KOIANCBBLPE GJDGCGENEDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KOIANCBBLPE CCPFNEJPEPE)
	{
		return ((::KOIANCBBLPE(*)(::FlatBuffers::ByteBuffer*, ::KOIANCBBLPE))((::PBYTE)hIl2Cpp + KOIANCBBLPE_GJDGCGENEDH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NNGKFLBLGLG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNGKFLBLGLG&, ::System::Int32&))((::PBYTE)hIl2Cpp + KOIANCBBLPE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KOIANCBBLPE GJDGCGENEDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOIANCBBLPE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOIANCBBLPE_GJDGCGENEDH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIANCBBLPE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KOIANCBBLPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOIANCBBLPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOIANCBBLPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIANCBBLPE_ELHEGLOJKPK_OFFSET))(this);
	}
};
