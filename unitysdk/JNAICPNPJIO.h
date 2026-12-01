#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAIMDKCJKJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNAICPNPJIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNAICPNPJIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNAICPNPJIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D2F0)
#define JNAICPNPJIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNAICPNPJIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D2D0)
#define JNAICPNPJIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D2E0)
#define JNAICPNPJIO_LHIMMJONOIA_1_OFFSET UNITYSDK_OFFSET(0x18D54670)
#define JNAICPNPJIO_LHIMMJONOIA_OFFSET UNITYSDK_OFFSET(0x18D54600)
#define JNAICPNPJIO___INIT_OFFSET UNITYSDK_OFFSET(0x85D2B0)

inline static constexpr unsigned int JNAICPNPJIO_TypeDefinitionIndex = 15509;

struct alignas(8) JNAICPNPJIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAICPNPJIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAICPNPJIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAIMDKCJKJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAIMDKCJKJL&))((::PBYTE)hIl2Cpp + JNAICPNPJIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BAIMDKCJKJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAIMDKCJKJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JNAICPNPJIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JNAICPNPJIO LHIMMJONOIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAICPNPJIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAICPNPJIO_LHIMMJONOIA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAICPNPJIO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JNAICPNPJIO LHIMMJONOIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNAICPNPJIO CCPFNEJPEPE)
	{
		return ((::JNAICPNPJIO(*)(::FlatBuffers::ByteBuffer*, ::JNAICPNPJIO))((::PBYTE)hIl2Cpp + JNAICPNPJIO_LHIMMJONOIA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAICPNPJIO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JNAICPNPJIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAICPNPJIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAICPNPJIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
