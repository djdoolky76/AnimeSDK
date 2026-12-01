#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDPEKGOLILP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKNOFCPEADK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DKNOFCPEADK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKNOFCPEADK_FDHBJJHPPDJ_1_OFFSET UNITYSDK_OFFSET(0x152985A0)
#define DKNOFCPEADK_FDHBJJHPPDJ_OFFSET UNITYSDK_OFFSET(0x15298500)
#define DKNOFCPEADK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2BB0)
#define DKNOFCPEADK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKNOFCPEADK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2BF0)
#define DKNOFCPEADK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2BA0)
#define DKNOFCPEADK___INIT_OFFSET UNITYSDK_OFFSET(0x7D2B80)

inline static constexpr unsigned int DKNOFCPEADK_TypeDefinitionIndex = 13364;

struct alignas(8) DKNOFCPEADK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNOFCPEADK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNOFCPEADK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DKNOFCPEADK FDHBJJHPPDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKNOFCPEADK CCPFNEJPEPE)
	{
		return ((::DKNOFCPEADK(*)(::FlatBuffers::ByteBuffer*, ::DKNOFCPEADK))((::PBYTE)hIl2Cpp + DKNOFCPEADK_FDHBJJHPPDJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DKNOFCPEADK FDHBJJHPPDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKNOFCPEADK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNOFCPEADK_FDHBJJHPPDJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNOFCPEADK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DKNOFCPEADK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKNOFCPEADK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNOFCPEADK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNOFCPEADK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDPEKGOLILP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPEKGOLILP&))((::PBYTE)hIl2Cpp + DKNOFCPEADK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDPEKGOLILP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPEKGOLILP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DKNOFCPEADK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
