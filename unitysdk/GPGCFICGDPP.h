#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPGCFICGDPP_BHPDBMFKAAL_1_OFFSET UNITYSDK_OFFSET(0x176F05C0)
#define GPGCFICGDPP_BHPDBMFKAAL_OFFSET UNITYSDK_OFFSET(0x176F04C0)
#define GPGCFICGDPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPGCFICGDPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828840)
#define GPGCFICGDPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPGCFICGDPP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828880)
#define GPGCFICGDPP___INIT_OFFSET UNITYSDK_OFFSET(0x828820)

inline static constexpr unsigned int GPGCFICGDPP_TypeDefinitionIndex = 17231;

struct alignas(8) GPGCFICGDPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGCFICGDPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGCFICGDPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GPGCFICGDPP BHPDBMFKAAL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPGCFICGDPP CCPFNEJPEPE)
	{
		return ((::GPGCFICGDPP(*)(::FlatBuffers::ByteBuffer*, ::GPGCFICGDPP))((::PBYTE)hIl2Cpp + GPGCFICGDPP_BHPDBMFKAAL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GPGCFICGDPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGCFICGDPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGCFICGDPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGCFICGDPP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GPGCFICGDPP BHPDBMFKAAL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGCFICGDPP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGCFICGDPP_BHPDBMFKAAL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGCFICGDPP_ELHEGLOJKPK_OFFSET))(this);
	}
};
