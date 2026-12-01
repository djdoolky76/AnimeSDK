#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGKGCNNDNIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMGDCMIGEMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMGDCMIGEMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMGDCMIGEMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899870)
#define NMGDCMIGEMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMGDCMIGEMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8998B0)
#define NMGDCMIGEMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899860)
#define NMGDCMIGEMF_NKODKNBABMN_1_OFFSET UNITYSDK_OFFSET(0x1D254B60)
#define NMGDCMIGEMF_NKODKNBABMN_OFFSET UNITYSDK_OFFSET(0x1D254AF0)
#define NMGDCMIGEMF___INIT_OFFSET UNITYSDK_OFFSET(0x899840)

inline static constexpr unsigned int NMGDCMIGEMF_TypeDefinitionIndex = 13079;

struct alignas(8) NMGDCMIGEMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGDCMIGEMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NMGDCMIGEMF NKODKNBABMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGDCMIGEMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_NKODKNBABMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGKGCNNDNIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGKGCNNDNIP&))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NMGDCMIGEMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGDCMIGEMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GGKGCNNDNIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGKGCNNDNIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NMGDCMIGEMF NKODKNBABMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMGDCMIGEMF CCPFNEJPEPE)
	{
		return ((::NMGDCMIGEMF(*)(::FlatBuffers::ByteBuffer*, ::NMGDCMIGEMF))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_NKODKNBABMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGDCMIGEMF_ELHEGLOJKPK_OFFSET))(this);
	}
};
