#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIMOIPLHGDD.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLIKJJEHELA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLIKJJEHELA_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x821560)
#define HLIKJJEHELA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821580)
#define HLIKJJEHELA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLIKJJEHELA_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define HLIKJJEHELA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8215C0)
#define HLIKJJEHELA_PDCDBGNIKIB_1_OFFSET UNITYSDK_OFFSET(0x1742D0C0)
#define HLIKJJEHELA_PDCDBGNIKIB_OFFSET UNITYSDK_OFFSET(0x1742D050)
#define HLIKJJEHELA___INIT_OFFSET UNITYSDK_OFFSET(0x821540)

inline static constexpr unsigned int HLIKJJEHELA_TypeDefinitionIndex = 18046;

struct alignas(8) HLIKJJEHELA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIKJJEHELA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLIKJJEHELA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HLIKJJEHELA PDCDBGNIKIB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLIKJJEHELA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLIKJJEHELA_PDCDBGNIKIB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::PIMOIPLHGDD> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::PIMOIPLHGDD>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HLIKJJEHELA_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIKJJEHELA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HLIKJJEHELA PDCDBGNIKIB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLIKJJEHELA CCPFNEJPEPE)
	{
		return ((::HLIKJJEHELA(*)(::FlatBuffers::ByteBuffer*, ::HLIKJJEHELA))((::PBYTE)hIl2Cpp + HLIKJJEHELA_PDCDBGNIKIB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::PIMOIPLHGDD> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::PIMOIPLHGDD>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLIKJJEHELA_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::HLIKJJEHELA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLIKJJEHELA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLIKJJEHELA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIKJJEHELA_IGEMJOIFLJN_OFFSET))(this);
	}
};
