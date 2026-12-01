#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDAOPNCAGDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKDEPNKFCDO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MKDEPNKFCDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKDEPNKFCDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BE50)
#define MKDEPNKFCDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKDEPNKFCDO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BE90)
#define MKDEPNKFCDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BEA0)
#define MKDEPNKFCDO_PBHGCIDBMLN_1_OFFSET UNITYSDK_OFFSET(0x1D534D20)
#define MKDEPNKFCDO_PBHGCIDBMLN_OFFSET UNITYSDK_OFFSET(0x1D534CB0)
#define MKDEPNKFCDO___INIT_OFFSET UNITYSDK_OFFSET(0x89BE30)

inline static constexpr unsigned int MKDEPNKFCDO_TypeDefinitionIndex = 13631;

struct alignas(8) MKDEPNKFCDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDEPNKFCDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MKDEPNKFCDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDEPNKFCDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDAOPNCAGDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDAOPNCAGDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MKDEPNKFCDO PBHGCIDBMLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDEPNKFCDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_PBHGCIDBMLN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKDEPNKFCDO PBHGCIDBMLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKDEPNKFCDO CCPFNEJPEPE)
	{
		return ((::MKDEPNKFCDO(*)(::FlatBuffers::ByteBuffer*, ::MKDEPNKFCDO))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_PBHGCIDBMLN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDAOPNCAGDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDAOPNCAGDN&))((::PBYTE)hIl2Cpp + MKDEPNKFCDO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
