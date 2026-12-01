#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNCKADPGNOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBNNECAJFNB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBNNECAJFNB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBNNECAJFNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8308D0)
#define BBNNECAJFNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBNNECAJFNB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8308B0)
#define BBNNECAJFNB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8308C0)
#define BBNNECAJFNB_MDNGDJFHNBC_1_OFFSET UNITYSDK_OFFSET(0x1795C500)
#define BBNNECAJFNB_MDNGDJFHNBC_OFFSET UNITYSDK_OFFSET(0x1795C2A0)
#define BBNNECAJFNB___INIT_OFFSET UNITYSDK_OFFSET(0x830890)

inline static constexpr unsigned int BBNNECAJFNB_TypeDefinitionIndex = 11009;

struct alignas(8) BBNNECAJFNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNECAJFNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBNNECAJFNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNCKADPGNOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNCKADPGNOK&))((::PBYTE)hIl2Cpp + BBNNECAJFNB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BBNNECAJFNB MDNGDJFHNBC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBNNECAJFNB CCPFNEJPEPE)
	{
		return ((::BBNNECAJFNB(*)(::FlatBuffers::ByteBuffer*, ::BBNNECAJFNB))((::PBYTE)hIl2Cpp + BBNNECAJFNB_MDNGDJFHNBC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JNCKADPGNOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNCKADPGNOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + BBNNECAJFNB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNECAJFNB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BBNNECAJFNB MDNGDJFHNBC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBNNECAJFNB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBNNECAJFNB_MDNGDJFHNBC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNECAJFNB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BBNNECAJFNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBNNECAJFNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBNNECAJFNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
