#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHJJCMNENJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OENOKEMCDEJ_BGANLAFEJEH_1_OFFSET UNITYSDK_OFFSET(0x1EDB39C0)
#define OENOKEMCDEJ_BGANLAFEJEH_OFFSET UNITYSDK_OFFSET(0x1EDB3960)
#define OENOKEMCDEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OENOKEMCDEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OENOKEMCDEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CFD0)
#define OENOKEMCDEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OENOKEMCDEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93CFC0)
#define OENOKEMCDEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CFB0)
#define OENOKEMCDEJ___INIT_OFFSET UNITYSDK_OFFSET(0x93CF90)

inline static constexpr unsigned int OENOKEMCDEJ_TypeDefinitionIndex = 12883;

struct alignas(8) OENOKEMCDEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OENOKEMCDEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MHJJCMNENJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHJJCMNENJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OENOKEMCDEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OENOKEMCDEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OENOKEMCDEJ BGANLAFEJEH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OENOKEMCDEJ CCPFNEJPEPE)
	{
		return ((::OENOKEMCDEJ(*)(::FlatBuffers::ByteBuffer*, ::OENOKEMCDEJ))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_BGANLAFEJEH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OENOKEMCDEJ BGANLAFEJEH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OENOKEMCDEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_BGANLAFEJEH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MHJJCMNENJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHJJCMNENJF&))((::PBYTE)hIl2Cpp + OENOKEMCDEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
