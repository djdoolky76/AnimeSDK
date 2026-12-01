#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPIIBEBNFKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIHIIDHGEOJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIHIIDHGEOJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIHIIDHGEOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8962E0)
#define CIHIIDHGEOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIHIIDHGEOJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x896330)
#define CIHIIDHGEOJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x896320)
#define CIHIIDHGEOJ_NOJJMEDBFDD_1_OFFSET UNITYSDK_OFFSET(0x1CF8A700)
#define CIHIIDHGEOJ_NOJJMEDBFDD_OFFSET UNITYSDK_OFFSET(0x1CF8A690)
#define CIHIIDHGEOJ___INIT_OFFSET UNITYSDK_OFFSET(0x8962C0)

inline static constexpr unsigned int CIHIIDHGEOJ_TypeDefinitionIndex = 17090;

struct alignas(8) CIHIIDHGEOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPIIBEBNFKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPIIBEBNFKI&))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CIHIIDHGEOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIHIIDHGEOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIHIIDHGEOJ NOJJMEDBFDD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIHIIDHGEOJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_NOJJMEDBFDD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CIHIIDHGEOJ NOJJMEDBFDD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIHIIDHGEOJ CCPFNEJPEPE)
	{
		return ((::CIHIIDHGEOJ(*)(::FlatBuffers::ByteBuffer*, ::CIHIIDHGEOJ))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_NOJJMEDBFDD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPIIBEBNFKI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPIIBEBNFKI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CIHIIDHGEOJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
