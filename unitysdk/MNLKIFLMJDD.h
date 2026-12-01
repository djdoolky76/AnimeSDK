#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHFAIPDJEHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNLKIFLMJDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MNLKIFLMJDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNLKIFLMJDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C060)
#define MNLKIFLMJDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNLKIFLMJDD_HKNHNEEPHKL_1_OFFSET UNITYSDK_OFFSET(0x1D537F90)
#define MNLKIFLMJDD_HKNHNEEPHKL_OFFSET UNITYSDK_OFFSET(0x1D537CF0)
#define MNLKIFLMJDD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C0A0)
#define MNLKIFLMJDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C050)
#define MNLKIFLMJDD___INIT_OFFSET UNITYSDK_OFFSET(0x89C030)

inline static constexpr unsigned int MNLKIFLMJDD_TypeDefinitionIndex = 16515;

struct alignas(8) MNLKIFLMJDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNLKIFLMJDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MNLKIFLMJDD HKNHNEEPHKL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNLKIFLMJDD CCPFNEJPEPE)
	{
		return ((::MNLKIFLMJDD(*)(::FlatBuffers::ByteBuffer*, ::MNLKIFLMJDD))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_HKNHNEEPHKL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MNLKIFLMJDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNLKIFLMJDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHFAIPDJEHE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHFAIPDJEHE&, ::System::Int32&))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MNLKIFLMJDD HKNHNEEPHKL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNLKIFLMJDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_HKNHNEEPHKL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHFAIPDJEHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHFAIPDJEHE&))((::PBYTE)hIl2Cpp + MNLKIFLMJDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
