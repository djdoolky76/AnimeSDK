#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONCNMDHGKBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFHHOOELKHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFHHOOELKHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFHHOOELKHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863B30)
#define DFHHOOELKHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFHHOOELKHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863B20)
#define DFHHOOELKHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863B70)
#define DFHHOOELKHO_PMFLHAFHCMF_1_OFFSET UNITYSDK_OFFSET(0x19032CD0)
#define DFHHOOELKHO_PMFLHAFHCMF_OFFSET UNITYSDK_OFFSET(0x19032C60)
#define DFHHOOELKHO___INIT_OFFSET UNITYSDK_OFFSET(0x863B00)

inline static constexpr unsigned int DFHHOOELKHO_TypeDefinitionIndex = 10842;

struct alignas(8) DFHHOOELKHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHHOOELKHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFHHOOELKHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFHHOOELKHO PMFLHAFHCMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFHHOOELKHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFHHOOELKHO_PMFLHAFHCMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONCNMDHGKBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONCNMDHGKBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFHHOOELKHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONCNMDHGKBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONCNMDHGKBH&))((::PBYTE)hIl2Cpp + DFHHOOELKHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHHOOELKHO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DFHHOOELKHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFHHOOELKHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFHHOOELKHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHHOOELKHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DFHHOOELKHO PMFLHAFHCMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFHHOOELKHO CCPFNEJPEPE)
	{
		return ((::DFHHOOELKHO(*)(::FlatBuffers::ByteBuffer*, ::DFHHOOELKHO))((::PBYTE)hIl2Cpp + DFHHOOELKHO_PMFLHAFHCMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
