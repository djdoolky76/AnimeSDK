#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GAHKJKCCDFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMBOIIPJAHD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OMBOIIPJAHD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OMBOIIPJAHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2B60)
#define OMBOIIPJAHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMBOIIPJAHD_GHBDCIFAAGK_1_OFFSET UNITYSDK_OFFSET(0x1D9140F0)
#define OMBOIIPJAHD_GHBDCIFAAGK_OFFSET UNITYSDK_OFFSET(0x1D913F30)
#define OMBOIIPJAHD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2BB0)
#define OMBOIIPJAHD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2BA0)
#define OMBOIIPJAHD___INIT_OFFSET UNITYSDK_OFFSET(0x8A2B40)

inline static constexpr unsigned int OMBOIIPJAHD_TypeDefinitionIndex = 13823;

struct alignas(8) OMBOIIPJAHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBOIIPJAHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OMBOIIPJAHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMBOIIPJAHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GAHKJKCCDFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAHKJKCCDFL&))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OMBOIIPJAHD GHBDCIFAAGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OMBOIIPJAHD CCPFNEJPEPE)
	{
		return ((::OMBOIIPJAHD(*)(::FlatBuffers::ByteBuffer*, ::OMBOIIPJAHD))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_GHBDCIFAAGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GAHKJKCCDFL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAHKJKCCDFL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OMBOIIPJAHD GHBDCIFAAGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMBOIIPJAHD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBOIIPJAHD_GHBDCIFAAGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
