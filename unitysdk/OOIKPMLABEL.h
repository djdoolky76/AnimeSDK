#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEAPKHJAIOE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOIKPMLABEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OOIKPMLABEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOIKPMLABEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F540)
#define OOIKPMLABEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOIKPMLABEL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F580)
#define OOIKPMLABEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F590)
#define OOIKPMLABEL_INCPMMGHBNJ_1_OFFSET UNITYSDK_OFFSET(0x1AB90400)
#define OOIKPMLABEL_INCPMMGHBNJ_OFFSET UNITYSDK_OFFSET(0x1AB6D890)
#define OOIKPMLABEL___INIT_OFFSET UNITYSDK_OFFSET(0x87F520)

inline static constexpr unsigned int OOIKPMLABEL_TypeDefinitionIndex = 10663;

struct alignas(8) OOIKPMLABEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIKPMLABEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOIKPMLABEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEAPKHJAIOE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEAPKHJAIOE&))((::PBYTE)hIl2Cpp + OOIKPMLABEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIKPMLABEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OOIKPMLABEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOIKPMLABEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOIKPMLABEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OOIKPMLABEL INCPMMGHBNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOIKPMLABEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOIKPMLABEL_INCPMMGHBNJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PEAPKHJAIOE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEAPKHJAIOE&, ::System::Int32&))((::PBYTE)hIl2Cpp + OOIKPMLABEL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIKPMLABEL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OOIKPMLABEL INCPMMGHBNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOIKPMLABEL CCPFNEJPEPE)
	{
		return ((::OOIKPMLABEL(*)(::FlatBuffers::ByteBuffer*, ::OOIKPMLABEL))((::PBYTE)hIl2Cpp + OOIKPMLABEL_INCPMMGHBNJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
