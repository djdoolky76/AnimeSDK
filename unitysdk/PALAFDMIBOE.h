#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLIJPKANIAB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PALAFDMIBOE_DFMNKEPMDNK_1_OFFSET UNITYSDK_OFFSET(0x1D265710)
#define PALAFDMIBOE_DFMNKEPMDNK_OFFSET UNITYSDK_OFFSET(0x1D265670)
#define PALAFDMIBOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PALAFDMIBOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PALAFDMIBOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899DC0)
#define PALAFDMIBOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PALAFDMIBOE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899DB0)
#define PALAFDMIBOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899DA0)
#define PALAFDMIBOE___INIT_OFFSET UNITYSDK_OFFSET(0x899D80)

inline static constexpr unsigned int PALAFDMIBOE_TypeDefinitionIndex = 14672;

struct alignas(8) PALAFDMIBOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PALAFDMIBOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PALAFDMIBOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PALAFDMIBOE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PALAFDMIBOE DFMNKEPMDNK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PALAFDMIBOE CCPFNEJPEPE)
	{
		return ((::PALAFDMIBOE(*)(::FlatBuffers::ByteBuffer*, ::PALAFDMIBOE))((::PBYTE)hIl2Cpp + PALAFDMIBOE_DFMNKEPMDNK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PALAFDMIBOE DFMNKEPMDNK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PALAFDMIBOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PALAFDMIBOE_DFMNKEPMDNK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OLIJPKANIAB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLIJPKANIAB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PALAFDMIBOE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PALAFDMIBOE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PALAFDMIBOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PALAFDMIBOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PALAFDMIBOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLIJPKANIAB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLIJPKANIAB&))((::PBYTE)hIl2Cpp + PALAFDMIBOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
