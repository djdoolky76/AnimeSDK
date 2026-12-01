#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGDCDCKJGMH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPFKEKMHBCL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPFKEKMHBCL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPFKEKMHBCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8578C0)
#define LPFKEKMHBCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPFKEKMHBCL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857900)
#define LPFKEKMHBCL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857910)
#define LPFKEKMHBCL_OBNIGBDJFNP_1_OFFSET UNITYSDK_OFFSET(0x18C3AA80)
#define LPFKEKMHBCL_OBNIGBDJFNP_OFFSET UNITYSDK_OFFSET(0x18C3AA10)
#define LPFKEKMHBCL___INIT_OFFSET UNITYSDK_OFFSET(0x8578A0)

inline static constexpr unsigned int LPFKEKMHBCL_TypeDefinitionIndex = 12527;

struct alignas(8) LPFKEKMHBCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPFKEKMHBCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LPFKEKMHBCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPFKEKMHBCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AGDCDCKJGMH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGDCDCKJGMH&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGDCDCKJGMH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGDCDCKJGMH&))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LPFKEKMHBCL OBNIGBDJFNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPFKEKMHBCL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_OBNIGBDJFNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPFKEKMHBCL OBNIGBDJFNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPFKEKMHBCL CCPFNEJPEPE)
	{
		return ((::LPFKEKMHBCL(*)(::FlatBuffers::ByteBuffer*, ::LPFKEKMHBCL))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_OBNIGBDJFNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFKEKMHBCL_ELHEGLOJKPK_OFFSET))(this);
	}
};
