#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NDBNCOEIBHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLPCEHCOIFE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HLPCEHCOIFE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLPCEHCOIFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892610)
#define HLPCEHCOIFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLPCEHCOIFE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892650)
#define HLPCEHCOIFE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892600)
#define HLPCEHCOIFE_POMPMMKPNHC_1_OFFSET UNITYSDK_OFFSET(0x1CB90320)
#define HLPCEHCOIFE_POMPMMKPNHC_OFFSET UNITYSDK_OFFSET(0x1CB902B0)
#define HLPCEHCOIFE___INIT_OFFSET UNITYSDK_OFFSET(0x8925E0)

inline static constexpr unsigned int HLPCEHCOIFE_TypeDefinitionIndex = 10791;

struct alignas(8) HLPCEHCOIFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLPCEHCOIFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NDBNCOEIBHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDBNCOEIBHN&))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HLPCEHCOIFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLPCEHCOIFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NDBNCOEIBHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDBNCOEIBHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HLPCEHCOIFE POMPMMKPNHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLPCEHCOIFE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_POMPMMKPNHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLPCEHCOIFE POMPMMKPNHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLPCEHCOIFE CCPFNEJPEPE)
	{
		return ((::HLPCEHCOIFE(*)(::FlatBuffers::ByteBuffer*, ::HLPCEHCOIFE))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_POMPMMKPNHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCEHCOIFE_ELHEGLOJKPK_OFFSET))(this);
	}
};
