#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/COGENCLPEGE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOOGOEADNBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOOGOEADNBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOOGOEADNBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A26A0)
#define NOOGOEADNBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOOGOEADNBL_HAGEMDFFONC_1_OFFSET UNITYSDK_OFFSET(0x1D90A9D0)
#define NOOGOEADNBL_HAGEMDFFONC_OFFSET UNITYSDK_OFFSET(0x1D90A960)
#define NOOGOEADNBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2690)
#define NOOGOEADNBL___INIT_OFFSET UNITYSDK_OFFSET(0x8A2670)

inline static constexpr unsigned int NOOGOEADNBL_TypeDefinitionIndex = 11116;

struct alignas(8) NOOGOEADNBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOGOEADNBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOOGOEADNBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::COGENCLPEGE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COGENCLPEGE&))((::PBYTE)hIl2Cpp + NOOGOEADNBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NOOGOEADNBL HAGEMDFFONC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOOGOEADNBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOOGOEADNBL_HAGEMDFFONC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NOOGOEADNBL HAGEMDFFONC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOOGOEADNBL CCPFNEJPEPE)
	{
		return ((::NOOGOEADNBL(*)(::FlatBuffers::ByteBuffer*, ::NOOGOEADNBL))((::PBYTE)hIl2Cpp + NOOGOEADNBL_HAGEMDFFONC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOGOEADNBL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOGOEADNBL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NOOGOEADNBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOOGOEADNBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOOGOEADNBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
