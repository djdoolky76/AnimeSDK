#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PCPLPJELLFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMPAKFGJKJD_COIHMKKPMMN_1_OFFSET UNITYSDK_OFFSET(0x18D6C4E0)
#define LMPAKFGJKJD_COIHMKKPMMN_OFFSET UNITYSDK_OFFSET(0x18D6C470)
#define LMPAKFGJKJD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMPAKFGJKJD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMPAKFGJKJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DCA0)
#define LMPAKFGJKJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMPAKFGJKJD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85DCE0)
#define LMPAKFGJKJD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DC90)
#define LMPAKFGJKJD___INIT_OFFSET UNITYSDK_OFFSET(0x85DC70)

inline static constexpr unsigned int LMPAKFGJKJD_TypeDefinitionIndex = 17501;

struct alignas(8) LMPAKFGJKJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPAKFGJKJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LMPAKFGJKJD COIHMKKPMMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMPAKFGJKJD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_COIHMKKPMMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PCPLPJELLFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCPLPJELLFB&))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LMPAKFGJKJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMPAKFGJKJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LMPAKFGJKJD COIHMKKPMMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMPAKFGJKJD CCPFNEJPEPE)
	{
		return ((::LMPAKFGJKJD(*)(::FlatBuffers::ByteBuffer*, ::LMPAKFGJKJD))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_COIHMKKPMMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PCPLPJELLFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCPLPJELLFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMPAKFGJKJD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
