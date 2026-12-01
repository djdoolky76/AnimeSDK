#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNJEEKOFAJI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIIKFHPHEJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIIKFHPHEJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIIKFHPHEJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862ED0)
#define BIIKFHPHEJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIIKFHPHEJL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862F10)
#define BIIKFHPHEJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862F20)
#define BIIKFHPHEJL_JDBLIMDGMFG_1_OFFSET UNITYSDK_OFFSET(0x19019730)
#define BIIKFHPHEJL_JDBLIMDGMFG_OFFSET UNITYSDK_OFFSET(0x19019590)
#define BIIKFHPHEJL___INIT_OFFSET UNITYSDK_OFFSET(0x862EB0)

inline static constexpr unsigned int BIIKFHPHEJL_TypeDefinitionIndex = 18047;

struct alignas(8) BIIKFHPHEJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIIKFHPHEJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BIIKFHPHEJL JDBLIMDGMFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIIKFHPHEJL CCPFNEJPEPE)
	{
		return ((::BIIKFHPHEJL(*)(::FlatBuffers::ByteBuffer*, ::BIIKFHPHEJL))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_JDBLIMDGMFG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BIIKFHPHEJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIIKFHPHEJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNJEEKOFAJI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNJEEKOFAJI&))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BIIKFHPHEJL JDBLIMDGMFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIIKFHPHEJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_JDBLIMDGMFG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MNJEEKOFAJI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNJEEKOFAJI&, ::System::Int32&))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIKFHPHEJL_IGEMJOIFLJN_OFFSET))(this);
	}
};
