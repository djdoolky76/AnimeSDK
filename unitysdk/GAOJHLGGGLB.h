#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOKBFHGOFLJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAOJHLGGGLB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GAOJHLGGGLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAOJHLGGGLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8645D0)
#define GAOJHLGGGLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAOJHLGGGLB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864610)
#define GAOJHLGGGLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864620)
#define GAOJHLGGGLB_PJLGBLNKLLO_1_OFFSET UNITYSDK_OFFSET(0x19049F40)
#define GAOJHLGGGLB_PJLGBLNKLLO_OFFSET UNITYSDK_OFFSET(0x19049EA0)
#define GAOJHLGGGLB___INIT_OFFSET UNITYSDK_OFFSET(0x8645B0)

inline static constexpr unsigned int GAOJHLGGGLB_TypeDefinitionIndex = 11082;

struct alignas(8) GAOJHLGGGLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOJHLGGGLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOKBFHGOFLJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOKBFHGOFLJ&))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GAOJHLGGGLB PJLGBLNKLLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAOJHLGGGLB CCPFNEJPEPE)
	{
		return ((::GAOJHLGGGLB(*)(::FlatBuffers::ByteBuffer*, ::GAOJHLGGGLB))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_PJLGBLNKLLO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GAOJHLGGGLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAOJHLGGGLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAOJHLGGGLB PJLGBLNKLLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAOJHLGGGLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_PJLGBLNKLLO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOKBFHGOFLJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOKBFHGOFLJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOJHLGGGLB_IGEMJOIFLJN_OFFSET))(this);
	}
};
