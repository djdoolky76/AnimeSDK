#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOKECMDEEKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCEEELPLCDM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LCEEELPLCDM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LCEEELPLCDM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80AC10)
#define LCEEELPLCDM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCEEELPLCDM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80AC00)
#define LCEEELPLCDM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80ABF0)
#define LCEEELPLCDM_OELEBMGAODJ_1_OFFSET UNITYSDK_OFFSET(0x16969390)
#define LCEEELPLCDM_OELEBMGAODJ_OFFSET UNITYSDK_OFFSET(0x16969250)
#define LCEEELPLCDM___INIT_OFFSET UNITYSDK_OFFSET(0x80ABD0)

inline static constexpr unsigned int LCEEELPLCDM_TypeDefinitionIndex = 13255;

struct alignas(8) LCEEELPLCDM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEEELPLCDM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEEELPLCDM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LCEEELPLCDM OELEBMGAODJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LCEEELPLCDM CCPFNEJPEPE)
	{
		return ((::LCEEELPLCDM(*)(::FlatBuffers::ByteBuffer*, ::LCEEELPLCDM))((::PBYTE)hIl2Cpp + LCEEELPLCDM_OELEBMGAODJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOKECMDEEKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOKECMDEEKC&))((::PBYTE)hIl2Cpp + LCEEELPLCDM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LCEEELPLCDM OELEBMGAODJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCEEELPLCDM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEEELPLCDM_OELEBMGAODJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEEELPLCDM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEEELPLCDM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOKECMDEEKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOKECMDEEKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + LCEEELPLCDM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LCEEELPLCDM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCEEELPLCDM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEEELPLCDM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
