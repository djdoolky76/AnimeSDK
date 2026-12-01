#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLCHPCHBIMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCONBCEIGHH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCONBCEIGHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCONBCEIGHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83A0E0)
#define NCONBCEIGHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCONBCEIGHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83A0D0)
#define NCONBCEIGHH_MEELBDIPJGF_1_OFFSET UNITYSDK_OFFSET(0x17C64470)
#define NCONBCEIGHH_MEELBDIPJGF_OFFSET UNITYSDK_OFFSET(0x17C64400)
#define NCONBCEIGHH___INIT_OFFSET UNITYSDK_OFFSET(0x83A0B0)

inline static constexpr unsigned int NCONBCEIGHH_TypeDefinitionIndex = 13372;

struct alignas(8) NCONBCEIGHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONBCEIGHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCONBCEIGHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONBCEIGHH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NCONBCEIGHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCONBCEIGHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCONBCEIGHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLCHPCHBIMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLCHPCHBIMO&))((::PBYTE)hIl2Cpp + NCONBCEIGHH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NCONBCEIGHH MEELBDIPJGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCONBCEIGHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCONBCEIGHH_MEELBDIPJGF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NCONBCEIGHH MEELBDIPJGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCONBCEIGHH CCPFNEJPEPE)
	{
		return ((::NCONBCEIGHH(*)(::FlatBuffers::ByteBuffer*, ::NCONBCEIGHH))((::PBYTE)hIl2Cpp + NCONBCEIGHH_MEELBDIPJGF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONBCEIGHH_ELHEGLOJKPK_OFFSET))(this);
	}
};
