#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NFJEPHBJDOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHLDFPOPLEA_BPEMFAMGOHB_1_OFFSET UNITYSDK_OFFSET(0x1D26C720)
#define PHLDFPOPLEA_BPEMFAMGOHB_OFFSET UNITYSDK_OFFSET(0x1D26C6B0)
#define PHLDFPOPLEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PHLDFPOPLEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PHLDFPOPLEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89A110)
#define PHLDFPOPLEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHLDFPOPLEA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89A100)
#define PHLDFPOPLEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89A150)
#define PHLDFPOPLEA___INIT_OFFSET UNITYSDK_OFFSET(0x89A0E0)

inline static constexpr unsigned int PHLDFPOPLEA_TypeDefinitionIndex = 16326;

struct alignas(8) PHLDFPOPLEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHLDFPOPLEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NFJEPHBJDOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFJEPHBJDOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PHLDFPOPLEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHLDFPOPLEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PHLDFPOPLEA BPEMFAMGOHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHLDFPOPLEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_BPEMFAMGOHB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PHLDFPOPLEA BPEMFAMGOHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PHLDFPOPLEA CCPFNEJPEPE)
	{
		return ((::PHLDFPOPLEA(*)(::FlatBuffers::ByteBuffer*, ::PHLDFPOPLEA))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_BPEMFAMGOHB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NFJEPHBJDOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFJEPHBJDOO&))((::PBYTE)hIl2Cpp + PHLDFPOPLEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
