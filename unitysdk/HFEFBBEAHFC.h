#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGFMMGMHEAD.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFEFBBEAHFC_EHDBIHGFGOA_1_OFFSET UNITYSDK_OFFSET(0x1454C240)
#define HFEFBBEAHFC_EHDBIHGFGOA_OFFSET UNITYSDK_OFFSET(0x1454C1D0)
#define HFEFBBEAHFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HFEFBBEAHFC_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7A7F00)
#define HFEFBBEAHFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7EC0)
#define HFEFBBEAHFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFEFBBEAHFC_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define HFEFBBEAHFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7EB0)
#define HFEFBBEAHFC___INIT_OFFSET UNITYSDK_OFFSET(0x7A7E90)

inline static constexpr unsigned int HFEFBBEAHFC_TypeDefinitionIndex = 9452;

struct alignas(8) HFEFBBEAHFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFEFBBEAHFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HFEFBBEAHFC EHDBIHGFGOA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFEFBBEAHFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_EHDBIHGFGOA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HFEFBBEAHFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFEFBBEAHFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::AGFMMGMHEAD> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::AGFMMGMHEAD>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::HFEFBBEAHFC EHDBIHGFGOA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFEFBBEAHFC CCPFNEJPEPE)
	{
		return ((::HFEFBBEAHFC(*)(::FlatBuffers::ByteBuffer*, ::HFEFBBEAHFC))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_EHDBIHGFGOA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::AGFMMGMHEAD> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::AGFMMGMHEAD>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFEFBBEAHFC_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
