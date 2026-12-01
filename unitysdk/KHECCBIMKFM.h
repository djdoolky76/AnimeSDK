#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEKMKOLLGPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHECCBIMKFM_AJMADCBPKLA_1_OFFSET UNITYSDK_OFFSET(0x1744ED90)
#define KHECCBIMKFM_AJMADCBPKLA_OFFSET UNITYSDK_OFFSET(0x1744ECF0)
#define KHECCBIMKFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHECCBIMKFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHECCBIMKFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822620)
#define KHECCBIMKFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHECCBIMKFM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822670)
#define KHECCBIMKFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822660)
#define KHECCBIMKFM___INIT_OFFSET UNITYSDK_OFFSET(0x822600)

inline static constexpr unsigned int KHECCBIMKFM_TypeDefinitionIndex = 15299;

struct alignas(8) KHECCBIMKFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCBIMKFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHECCBIMKFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MEKMKOLLGPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEKMKOLLGPL&))((::PBYTE)hIl2Cpp + KHECCBIMKFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KHECCBIMKFM AJMADCBPKLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHECCBIMKFM CCPFNEJPEPE)
	{
		return ((::KHECCBIMKFM(*)(::FlatBuffers::ByteBuffer*, ::KHECCBIMKFM))((::PBYTE)hIl2Cpp + KHECCBIMKFM_AJMADCBPKLA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KHECCBIMKFM AJMADCBPKLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHECCBIMKFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHECCBIMKFM_AJMADCBPKLA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCBIMKFM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KHECCBIMKFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHECCBIMKFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHECCBIMKFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCBIMKFM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MEKMKOLLGPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEKMKOLLGPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHECCBIMKFM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
