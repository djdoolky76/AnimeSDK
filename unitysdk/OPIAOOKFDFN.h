#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIGICPINFEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPIAOOKFDFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPIAOOKFDFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPIAOOKFDFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D64D0)
#define OPIAOOKFDFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPIAOOKFDFN_GKBLDDIOKOJ_1_OFFSET UNITYSDK_OFFSET(0x1E0D7120)
#define OPIAOOKFDFN_GKBLDDIOKOJ_OFFSET UNITYSDK_OFFSET(0x1E0D7080)
#define OPIAOOKFDFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D64C0)
#define OPIAOOKFDFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D64B0)
#define OPIAOOKFDFN___INIT_OFFSET UNITYSDK_OFFSET(0x8D6490)

inline static constexpr unsigned int OPIAOOKFDFN_TypeDefinitionIndex = 16832;

struct alignas(8) OPIAOOKFDFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPIAOOKFDFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OPIAOOKFDFN GKBLDDIOKOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPIAOOKFDFN CCPFNEJPEPE)
	{
		return ((::OPIAOOKFDFN(*)(::FlatBuffers::ByteBuffer*, ::OPIAOOKFDFN))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_GKBLDDIOKOJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OPIAOOKFDFN GKBLDDIOKOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPIAOOKFDFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_GKBLDDIOKOJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CIGICPINFEN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIGICPINFEN&, ::System::Int32&))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIGICPINFEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIGICPINFEN&))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OPIAOOKFDFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPIAOOKFDFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPIAOOKFDFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
