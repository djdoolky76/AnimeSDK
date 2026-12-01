#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DBDIOGJEDBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDCDLOLCLMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDCDLOLCLMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDCDLOLCLMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F930)
#define EDCDLOLCLMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDCDLOLCLMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F910)
#define EDCDLOLCLMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F920)
#define EDCDLOLCLMF_PLFBOPGGGAJ_1_OFFSET UNITYSDK_OFFSET(0x18621170)
#define EDCDLOLCLMF_PLFBOPGGGAJ_OFFSET UNITYSDK_OFFSET(0x18621100)
#define EDCDLOLCLMF___INIT_OFFSET UNITYSDK_OFFSET(0x84F8F0)

inline static constexpr unsigned int EDCDLOLCLMF_TypeDefinitionIndex = 14994;

struct alignas(8) EDCDLOLCLMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDCDLOLCLMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DBDIOGJEDBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBDIOGJEDBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EDCDLOLCLMF PLFBOPGGGAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDCDLOLCLMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_PLFBOPGGGAJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDCDLOLCLMF PLFBOPGGGAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDCDLOLCLMF CCPFNEJPEPE)
	{
		return ((::EDCDLOLCLMF(*)(::FlatBuffers::ByteBuffer*, ::EDCDLOLCLMF))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_PLFBOPGGGAJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EDCDLOLCLMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDCDLOLCLMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DBDIOGJEDBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBDIOGJEDBF&))((::PBYTE)hIl2Cpp + EDCDLOLCLMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
