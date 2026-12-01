#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKIOIDAEIIK.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLIHHHJGJAO_CBAFDHMNMBG_1_OFFSET UNITYSDK_OFFSET(0x18097620)
#define OLIHHHJGJAO_CBAFDHMNMBG_OFFSET UNITYSDK_OFFSET(0x18097580)
#define OLIHHHJGJAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLIHHHJGJAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844530)
#define OLIHHHJGJAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLIHHHJGJAO_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define OLIHHHJGJAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844520)
#define OLIHHHJGJAO___INIT_OFFSET UNITYSDK_OFFSET(0x844500)

inline static constexpr unsigned int OLIHHHJGJAO_TypeDefinitionIndex = 15995;

struct alignas(8) OLIHHHJGJAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIHHHJGJAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::AKIOIDAEIIK> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::AKIOIDAEIIK>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OLIHHHJGJAO CBAFDHMNMBG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLIHHHJGJAO CCPFNEJPEPE)
	{
		return ((::OLIHHHJGJAO(*)(::FlatBuffers::ByteBuffer*, ::OLIHHHJGJAO))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_CBAFDHMNMBG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OLIHHHJGJAO CBAFDHMNMBG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLIHHHJGJAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_CBAFDHMNMBG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OLIHHHJGJAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLIHHHJGJAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIHHHJGJAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
