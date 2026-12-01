#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCNMBLBNJLM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFLLINFKIPM_DLAIPIPDLHC_1_OFFSET UNITYSDK_OFFSET(0x1D2416A0)
#define MFLLINFKIPM_DLAIPIPDLHC_OFFSET UNITYSDK_OFFSET(0x1D241640)
#define MFLLINFKIPM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFLLINFKIPM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFLLINFKIPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x898FB0)
#define MFLLINFKIPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFLLINFKIPM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x898F90)
#define MFLLINFKIPM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x898FA0)
#define MFLLINFKIPM___INIT_OFFSET UNITYSDK_OFFSET(0x898F70)

inline static constexpr unsigned int MFLLINFKIPM_TypeDefinitionIndex = 13012;

struct alignas(8) MFLLINFKIPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLLINFKIPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFLLINFKIPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MCNMBLBNJLM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCNMBLBNJLM&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFLLINFKIPM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCNMBLBNJLM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCNMBLBNJLM&))((::PBYTE)hIl2Cpp + MFLLINFKIPM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLLINFKIPM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLLINFKIPM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MFLLINFKIPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFLLINFKIPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFLLINFKIPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MFLLINFKIPM DLAIPIPDLHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFLLINFKIPM CCPFNEJPEPE)
	{
		return ((::MFLLINFKIPM(*)(::FlatBuffers::ByteBuffer*, ::MFLLINFKIPM))((::PBYTE)hIl2Cpp + MFLLINFKIPM_DLAIPIPDLHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MFLLINFKIPM DLAIPIPDLHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFLLINFKIPM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFLLINFKIPM_DLAIPIPDLHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
