#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPHPIPBOINF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAFKILEIAEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LAFKILEIAEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LAFKILEIAEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886610)
#define LAFKILEIAEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAFKILEIAEA_HCCIDJIJGAC_1_OFFSET UNITYSDK_OFFSET(0x1BB72AA0)
#define LAFKILEIAEA_HCCIDJIJGAC_OFFSET UNITYSDK_OFFSET(0x1BB72A30)
#define LAFKILEIAEA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x886600)
#define LAFKILEIAEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886650)
#define LAFKILEIAEA___INIT_OFFSET UNITYSDK_OFFSET(0x8865E0)

inline static constexpr unsigned int LAFKILEIAEA_TypeDefinitionIndex = 15945;

struct alignas(8) LAFKILEIAEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFKILEIAEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAFKILEIAEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPHPIPBOINF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPHPIPBOINF&, ::System::Int32&))((::PBYTE)hIl2Cpp + LAFKILEIAEA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LAFKILEIAEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAFKILEIAEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAFKILEIAEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPHPIPBOINF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPHPIPBOINF&))((::PBYTE)hIl2Cpp + LAFKILEIAEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFKILEIAEA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFKILEIAEA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LAFKILEIAEA HCCIDJIJGAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAFKILEIAEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAFKILEIAEA_HCCIDJIJGAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LAFKILEIAEA HCCIDJIJGAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LAFKILEIAEA CCPFNEJPEPE)
	{
		return ((::LAFKILEIAEA(*)(::FlatBuffers::ByteBuffer*, ::LAFKILEIAEA))((::PBYTE)hIl2Cpp + LAFKILEIAEA_HCCIDJIJGAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
