#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJAPLGFKGCB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEAAHDLHMFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEAAHDLHMFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEAAHDLHMFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F370)
#define DEAAHDLHMFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEAAHDLHMFI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F350)
#define DEAAHDLHMFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F360)
#define DEAAHDLHMFI_ONIOPLPPOOI_1_OFFSET UNITYSDK_OFFSET(0x16B2C520)
#define DEAAHDLHMFI_ONIOPLPPOOI_OFFSET UNITYSDK_OFFSET(0x16B2C4B0)
#define DEAAHDLHMFI___INIT_OFFSET UNITYSDK_OFFSET(0x80F330)

inline static constexpr unsigned int DEAAHDLHMFI_TypeDefinitionIndex = 14153;

struct alignas(8) DEAAHDLHMFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEAAHDLHMFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DEAAHDLHMFI ONIOPLPPOOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEAAHDLHMFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_ONIOPLPPOOI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJAPLGFKGCB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJAPLGFKGCB&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DEAAHDLHMFI ONIOPLPPOOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEAAHDLHMFI CCPFNEJPEPE)
	{
		return ((::DEAAHDLHMFI(*)(::FlatBuffers::ByteBuffer*, ::DEAAHDLHMFI))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_ONIOPLPPOOI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJAPLGFKGCB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJAPLGFKGCB&))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DEAAHDLHMFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEAAHDLHMFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEAAHDLHMFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
