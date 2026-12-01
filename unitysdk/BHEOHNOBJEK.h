#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLMHLPEEDHC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHEOHNOBJEK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BHEOHNOBJEK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BHEOHNOBJEK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E3E0)
#define BHEOHNOBJEK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BHEOHNOBJEK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E430)
#define BHEOHNOBJEK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E420)
#define BHEOHNOBJEK_MCOIHIAIOJO_1_OFFSET UNITYSDK_OFFSET(0x17F7AF60)
#define BHEOHNOBJEK_MCOIHIAIOJO_OFFSET UNITYSDK_OFFSET(0x17F7AEF0)
#define BHEOHNOBJEK___INIT_OFFSET UNITYSDK_OFFSET(0x83E3C0)

inline static constexpr unsigned int BHEOHNOBJEK_TypeDefinitionIndex = 16845;

struct alignas(8) BHEOHNOBJEK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHEOHNOBJEK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BHEOHNOBJEK MCOIHIAIOJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHEOHNOBJEK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_MCOIHIAIOJO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BHEOHNOBJEK MCOIHIAIOJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BHEOHNOBJEK CCPFNEJPEPE)
	{
		return ((::BHEOHNOBJEK(*)(::FlatBuffers::ByteBuffer*, ::BHEOHNOBJEK))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_MCOIHIAIOJO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BHEOHNOBJEK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHEOHNOBJEK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLMHLPEEDHC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLMHLPEEDHC&))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OLMHLPEEDHC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLMHLPEEDHC&, ::System::Int32&))((::PBYTE)hIl2Cpp + BHEOHNOBJEK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
