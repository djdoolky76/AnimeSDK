#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DAAEIMELPDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDGLIBKAKPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDGLIBKAKPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDGLIBKAKPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828AF0)
#define HDGLIBKAKPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDGLIBKAKPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828B30)
#define HDGLIBKAKPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828B40)
#define HDGLIBKAKPC_MGHHHOAFMAK_1_OFFSET UNITYSDK_OFFSET(0x176F40A0)
#define HDGLIBKAKPC_MGHHHOAFMAK_OFFSET UNITYSDK_OFFSET(0x176F4040)
#define HDGLIBKAKPC___INIT_OFFSET UNITYSDK_OFFSET(0x828AD0)

inline static constexpr unsigned int HDGLIBKAKPC_TypeDefinitionIndex = 9361;

struct alignas(8) HDGLIBKAKPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGLIBKAKPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HDGLIBKAKPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDGLIBKAKPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DAAEIMELPDG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAAEIMELPDG&, ::System::Int32&))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HDGLIBKAKPC MGHHHOAFMAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDGLIBKAKPC CCPFNEJPEPE)
	{
		return ((::HDGLIBKAKPC(*)(::FlatBuffers::ByteBuffer*, ::HDGLIBKAKPC))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_MGHHHOAFMAK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HDGLIBKAKPC MGHHHOAFMAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDGLIBKAKPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_MGHHHOAFMAK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DAAEIMELPDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAAEIMELPDG&))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGLIBKAKPC_ELHEGLOJKPK_OFFSET))(this);
	}
};
