#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNEPJBCFMON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMFFNOCOCIL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FMFFNOCOCIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMFFNOCOCIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D39A0)
#define FMFFNOCOCIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMFFNOCOCIL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D39E0)
#define FMFFNOCOCIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D39F0)
#define FMFFNOCOCIL_LOEDGCPHEDD_1_OFFSET UNITYSDK_OFFSET(0x152B1720)
#define FMFFNOCOCIL_LOEDGCPHEDD_OFFSET UNITYSDK_OFFSET(0x152B16C0)
#define FMFFNOCOCIL___INIT_OFFSET UNITYSDK_OFFSET(0x7D3980)

inline static constexpr unsigned int FMFFNOCOCIL_TypeDefinitionIndex = 13956;

struct alignas(8) FMFFNOCOCIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMFFNOCOCIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FMFFNOCOCIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMFFNOCOCIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CNEPJBCFMON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNEPJBCFMON&, ::System::Int32&))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNEPJBCFMON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNEPJBCFMON&))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FMFFNOCOCIL LOEDGCPHEDD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMFFNOCOCIL CCPFNEJPEPE)
	{
		return ((::FMFFNOCOCIL(*)(::FlatBuffers::ByteBuffer*, ::FMFFNOCOCIL))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_LOEDGCPHEDD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FMFFNOCOCIL LOEDGCPHEDD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMFFNOCOCIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMFFNOCOCIL_LOEDGCPHEDD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
