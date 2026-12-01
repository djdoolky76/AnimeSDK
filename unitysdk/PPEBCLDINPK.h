#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PANPCFLEFAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPEBCLDINPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPEBCLDINPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPEBCLDINPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D900)
#define PPEBCLDINPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPEBCLDINPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D940)
#define PPEBCLDINPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D950)
#define PPEBCLDINPK_LLLCAFHBBHE_1_OFFSET UNITYSDK_OFFSET(0x1E7CA350)
#define PPEBCLDINPK_LLLCAFHBBHE_OFFSET UNITYSDK_OFFSET(0x1E7CA2E0)
#define PPEBCLDINPK___INIT_OFFSET UNITYSDK_OFFSET(0x92D8E0)

inline static constexpr unsigned int PPEBCLDINPK_TypeDefinitionIndex = 11221;

struct alignas(8) PPEBCLDINPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEBCLDINPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPEBCLDINPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PPEBCLDINPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPEBCLDINPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPEBCLDINPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PPEBCLDINPK LLLCAFHBBHE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPEBCLDINPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPEBCLDINPK_LLLCAFHBBHE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PANPCFLEFAK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PANPCFLEFAK&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPEBCLDINPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PANPCFLEFAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PANPCFLEFAK&))((::PBYTE)hIl2Cpp + PPEBCLDINPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEBCLDINPK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPEBCLDINPK LLLCAFHBBHE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPEBCLDINPK CCPFNEJPEPE)
	{
		return ((::PPEBCLDINPK(*)(::FlatBuffers::ByteBuffer*, ::PPEBCLDINPK))((::PBYTE)hIl2Cpp + PPEBCLDINPK_LLLCAFHBBHE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEBCLDINPK_IGEMJOIFLJN_OFFSET))(this);
	}
};
