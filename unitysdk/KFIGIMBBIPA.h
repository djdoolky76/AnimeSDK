#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLHGCINNDDK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFIGIMBBIPA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFIGIMBBIPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFIGIMBBIPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829E20)
#define KFIGIMBBIPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFIGIMBBIPA_HPGHCJPLBDG_1_OFFSET UNITYSDK_OFFSET(0x177163F0)
#define KFIGIMBBIPA_HPGHCJPLBDG_OFFSET UNITYSDK_OFFSET(0x177160F0)
#define KFIGIMBBIPA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829E00)
#define KFIGIMBBIPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829E10)
#define KFIGIMBBIPA___INIT_OFFSET UNITYSDK_OFFSET(0x829DE0)

inline static constexpr unsigned int KFIGIMBBIPA_TypeDefinitionIndex = 12650;

struct alignas(8) KFIGIMBBIPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFIGIMBBIPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KFIGIMBBIPA HPGHCJPLBDG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFIGIMBBIPA CCPFNEJPEPE)
	{
		return ((::KFIGIMBBIPA(*)(::FlatBuffers::ByteBuffer*, ::KFIGIMBBIPA))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_HPGHCJPLBDG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HLHGCINNDDK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLHGCINNDDK&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HLHGCINNDDK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLHGCINNDDK&))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KFIGIMBBIPA HPGHCJPLBDG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFIGIMBBIPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_HPGHCJPLBDG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KFIGIMBBIPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFIGIMBBIPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFIGIMBBIPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
