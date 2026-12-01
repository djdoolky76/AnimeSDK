#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHFPEEGFNPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHFPEEGFNPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8126D0)
#define KHFPEEGFNPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHFPEEGFNPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8126C0)
#define KHFPEEGFNPA_ODHPLFGFJDM_1_OFFSET UNITYSDK_OFFSET(0x16C52670)
#define KHFPEEGFNPA_ODHPLFGFJDM_OFFSET UNITYSDK_OFFSET(0x16C52600)
#define KHFPEEGFNPA___INIT_OFFSET UNITYSDK_OFFSET(0x8126A0)

inline static constexpr unsigned int KHFPEEGFNPA_TypeDefinitionIndex = 11993;

struct alignas(8) KHFPEEGFNPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHFPEEGFNPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KHFPEEGFNPA ODHPLFGFJDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHFPEEGFNPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_ODHPLFGFJDM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KHFPEEGFNPA ODHPLFGFJDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHFPEEGFNPA CCPFNEJPEPE)
	{
		return ((::KHFPEEGFNPA(*)(::FlatBuffers::ByteBuffer*, ::KHFPEEGFNPA))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_ODHPLFGFJDM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KHFPEEGFNPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHFPEEGFNPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHFPEEGFNPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
