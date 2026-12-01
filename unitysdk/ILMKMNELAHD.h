#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FELDCDODPGB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILMKMNELAHD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILMKMNELAHD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILMKMNELAHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829510)
#define ILMKMNELAHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILMKMNELAHD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829500)
#define ILMKMNELAHD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829550)
#define ILMKMNELAHD_ODGLKOHMJFD_1_OFFSET UNITYSDK_OFFSET(0x17705E90)
#define ILMKMNELAHD_ODGLKOHMJFD_OFFSET UNITYSDK_OFFSET(0x17705E20)
#define ILMKMNELAHD___INIT_OFFSET UNITYSDK_OFFSET(0x8294E0)

inline static constexpr unsigned int ILMKMNELAHD_TypeDefinitionIndex = 12199;

struct alignas(8) ILMKMNELAHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMKMNELAHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMKMNELAHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMKMNELAHD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FELDCDODPGB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FELDCDODPGB&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILMKMNELAHD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ILMKMNELAHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILMKMNELAHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMKMNELAHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILMKMNELAHD ODGLKOHMJFD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILMKMNELAHD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMKMNELAHD_ODGLKOHMJFD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FELDCDODPGB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FELDCDODPGB&))((::PBYTE)hIl2Cpp + ILMKMNELAHD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMKMNELAHD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ILMKMNELAHD ODGLKOHMJFD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILMKMNELAHD CCPFNEJPEPE)
	{
		return ((::ILMKMNELAHD(*)(::FlatBuffers::ByteBuffer*, ::ILMKMNELAHD))((::PBYTE)hIl2Cpp + ILMKMNELAHD_ODGLKOHMJFD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
