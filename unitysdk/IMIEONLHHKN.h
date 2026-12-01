#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPDDODIJDCO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMIEONLHHKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMIEONLHHKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMIEONLHHKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829640)
#define IMIEONLHHKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMIEONLHHKN_HKJEEFLEIPI_1_OFFSET UNITYSDK_OFFSET(0x17707210)
#define IMIEONLHHKN_HKJEEFLEIPI_OFFSET UNITYSDK_OFFSET(0x17707110)
#define IMIEONLHHKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829690)
#define IMIEONLHHKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829680)
#define IMIEONLHHKN___INIT_OFFSET UNITYSDK_OFFSET(0x829620)

inline static constexpr unsigned int IMIEONLHHKN_TypeDefinitionIndex = 13501;

struct alignas(8) IMIEONLHHKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIEONLHHKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMIEONLHHKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IMIEONLHHKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMIEONLHHKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMIEONLHHKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIEONLHHKN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IMIEONLHHKN HKJEEFLEIPI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMIEONLHHKN CCPFNEJPEPE)
	{
		return ((::IMIEONLHHKN(*)(::FlatBuffers::ByteBuffer*, ::IMIEONLHHKN))((::PBYTE)hIl2Cpp + IMIEONLHHKN_HKJEEFLEIPI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPDDODIJDCO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDDODIJDCO&))((::PBYTE)hIl2Cpp + IMIEONLHHKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IMIEONLHHKN HKJEEFLEIPI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMIEONLHHKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMIEONLHHKN_HKJEEFLEIPI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPDDODIJDCO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDDODIJDCO&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMIEONLHHKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIEONLHHKN_ELHEGLOJKPK_OFFSET))(this);
	}
};
