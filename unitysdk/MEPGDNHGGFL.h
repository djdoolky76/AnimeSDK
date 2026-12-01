#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILIIAHJIPIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEPGDNHGGFL_BNCOKFJEIFC_1_OFFSET UNITYSDK_OFFSET(0x1AB6A4C0)
#define MEPGDNHGGFL_BNCOKFJEIFC_OFFSET UNITYSDK_OFFSET(0x1AB6A320)
#define MEPGDNHGGFL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEPGDNHGGFL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEPGDNHGGFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E650)
#define MEPGDNHGGFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEPGDNHGGFL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E640)
#define MEPGDNHGGFL___INIT_OFFSET UNITYSDK_OFFSET(0x87E620)

inline static constexpr unsigned int MEPGDNHGGFL_TypeDefinitionIndex = 10118;

struct alignas(8) MEPGDNHGGFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPGDNHGGFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MEPGDNHGGFL BNCOKFJEIFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEPGDNHGGFL CCPFNEJPEPE)
	{
		return ((::MEPGDNHGGFL(*)(::FlatBuffers::ByteBuffer*, ::MEPGDNHGGFL))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_BNCOKFJEIFC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILIIAHJIPIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILIIAHJIPIG&))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MEPGDNHGGFL BNCOKFJEIFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEPGDNHGGFL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_BNCOKFJEIFC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MEPGDNHGGFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEPGDNHGGFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPGDNHGGFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
