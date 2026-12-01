#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLGHGMGAIII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIBLOEOLHFB_BOAADHIHAIM_1_OFFSET UNITYSDK_OFFSET(0x1D8FE540)
#define MIBLOEOLHFB_BOAADHIHAIM_OFFSET UNITYSDK_OFFSET(0x1D8FE4A0)
#define MIBLOEOLHFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIBLOEOLHFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIBLOEOLHFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A20B0)
#define MIBLOEOLHFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIBLOEOLHFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2090)
#define MIBLOEOLHFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A20A0)
#define MIBLOEOLHFB___INIT_OFFSET UNITYSDK_OFFSET(0x8A2070)

inline static constexpr unsigned int MIBLOEOLHFB_TypeDefinitionIndex = 17074;

struct alignas(8) MIBLOEOLHFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBLOEOLHFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLGHGMGAIII& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLGHGMGAIII&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLGHGMGAIII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLGHGMGAIII&))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MIBLOEOLHFB BOAADHIHAIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIBLOEOLHFB CCPFNEJPEPE)
	{
		return ((::MIBLOEOLHFB(*)(::FlatBuffers::ByteBuffer*, ::MIBLOEOLHFB))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_BOAADHIHAIM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MIBLOEOLHFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIBLOEOLHFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MIBLOEOLHFB BOAADHIHAIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIBLOEOLHFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIBLOEOLHFB_BOAADHIHAIM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
