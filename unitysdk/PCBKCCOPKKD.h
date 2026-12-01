#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOAPPOIJMFK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCBKCCOPKKD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PCBKCCOPKKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCBKCCOPKKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A30F0)
#define PCBKCCOPKKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCBKCCOPKKD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3130)
#define PCBKCCOPKKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3140)
#define PCBKCCOPKKD_OGGKEECEEEA_1_OFFSET UNITYSDK_OFFSET(0x1D918D50)
#define PCBKCCOPKKD_OGGKEECEEEA_OFFSET UNITYSDK_OFFSET(0x1D918CE0)
#define PCBKCCOPKKD___INIT_OFFSET UNITYSDK_OFFSET(0x8A30D0)

inline static constexpr unsigned int PCBKCCOPKKD_TypeDefinitionIndex = 9209;

struct alignas(8) PCBKCCOPKKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCBKCCOPKKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOAPPOIJMFK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOAPPOIJMFK&))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PCBKCCOPKKD OGGKEECEEEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCBKCCOPKKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_OGGKEECEEEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PCBKCCOPKKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCBKCCOPKKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PCBKCCOPKKD OGGKEECEEEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCBKCCOPKKD CCPFNEJPEPE)
	{
		return ((::PCBKCCOPKKD(*)(::FlatBuffers::ByteBuffer*, ::PCBKCCOPKKD))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_OGGKEECEEEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOAPPOIJMFK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOAPPOIJMFK&, ::System::Int32&))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBKCCOPKKD_IGEMJOIFLJN_OFFSET))(this);
	}
};
