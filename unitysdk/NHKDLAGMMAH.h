#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAFMPFDDINI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHKDLAGMMAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHKDLAGMMAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHKDLAGMMAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C070)
#define NHKDLAGMMAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHKDLAGMMAH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C060)
#define NHKDLAGMMAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C050)
#define NHKDLAGMMAH_OFIAHAABDCN_1_OFFSET UNITYSDK_OFFSET(0x1E783EC0)
#define NHKDLAGMMAH_OFIAHAABDCN_OFFSET UNITYSDK_OFFSET(0x1E783E20)
#define NHKDLAGMMAH___INIT_OFFSET UNITYSDK_OFFSET(0x92C030)

inline static constexpr unsigned int NHKDLAGMMAH_TypeDefinitionIndex = 13656;

struct alignas(8) NHKDLAGMMAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKDLAGMMAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NHKDLAGMMAH OFIAHAABDCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHKDLAGMMAH CCPFNEJPEPE)
	{
		return ((::NHKDLAGMMAH(*)(::FlatBuffers::ByteBuffer*, ::NHKDLAGMMAH))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_OFIAHAABDCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NHKDLAGMMAH OFIAHAABDCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHKDLAGMMAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_OFIAHAABDCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EAFMPFDDINI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAFMPFDDINI&, ::System::Int32&))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EAFMPFDDINI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAFMPFDDINI&))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NHKDLAGMMAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHKDLAGMMAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKDLAGMMAH_ELHEGLOJKPK_OFFSET))(this);
	}
};
