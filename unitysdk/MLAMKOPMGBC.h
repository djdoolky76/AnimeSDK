#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IKNOHODHPFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLAMKOPMGBC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLAMKOPMGBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLAMKOPMGBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F350)
#define MLAMKOPMGBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLAMKOPMGBC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F340)
#define MLAMKOPMGBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F330)
#define MLAMKOPMGBC_KCHMKFHGGIF_1_OFFSET UNITYSDK_OFFSET(0x1D7EBF40)
#define MLAMKOPMGBC_KCHMKFHGGIF_OFFSET UNITYSDK_OFFSET(0x1D7EBCA0)
#define MLAMKOPMGBC___INIT_OFFSET UNITYSDK_OFFSET(0x89F310)

inline static constexpr unsigned int MLAMKOPMGBC_TypeDefinitionIndex = 10524;

struct alignas(8) MLAMKOPMGBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAMKOPMGBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MLAMKOPMGBC KCHMKFHGGIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLAMKOPMGBC CCPFNEJPEPE)
	{
		return ((::MLAMKOPMGBC(*)(::FlatBuffers::ByteBuffer*, ::MLAMKOPMGBC))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_KCHMKFHGGIF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IKNOHODHPFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKNOHODHPFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MLAMKOPMGBC KCHMKFHGGIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLAMKOPMGBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_KCHMKFHGGIF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MLAMKOPMGBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLAMKOPMGBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IKNOHODHPFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKNOHODHPFC&))((::PBYTE)hIl2Cpp + MLAMKOPMGBC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
