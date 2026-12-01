#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFKPFEGEIIC.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGBEKAHHMEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGBEKAHHMEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821380)
#define HGBEKAHHMEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGBEKAHHMEH_HEAOLJECMIA_1_OFFSET UNITYSDK_OFFSET(0x17429D70)
#define HGBEKAHHMEH_HEAOLJECMIA_OFFSET UNITYSDK_OFFSET(0x17429CD0)
#define HGBEKAHHMEH_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define HGBEKAHHMEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821370)
#define HGBEKAHHMEH___INIT_OFFSET UNITYSDK_OFFSET(0x821350)

inline static constexpr unsigned int HGBEKAHHMEH_TypeDefinitionIndex = 11346;

struct alignas(8) HGBEKAHHMEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBEKAHHMEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::FFKPFEGEIIC> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::FFKPFEGEIIC>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::HGBEKAHHMEH HEAOLJECMIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGBEKAHHMEH CCPFNEJPEPE)
	{
		return ((::HGBEKAHHMEH(*)(::FlatBuffers::ByteBuffer*, ::HGBEKAHHMEH))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_HEAOLJECMIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HGBEKAHHMEH HEAOLJECMIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBEKAHHMEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_HEAOLJECMIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HGBEKAHHMEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBEKAHHMEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBEKAHHMEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
