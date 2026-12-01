#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFNBKMKLEPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJJKDFPKMEO_CHLMDIAICBB_1_OFFSET UNITYSDK_OFFSET(0x17AE36A0)
#define CJJKDFPKMEO_CHLMDIAICBB_OFFSET UNITYSDK_OFFSET(0x17AE34E0)
#define CJJKDFPKMEO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJJKDFPKMEO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJJKDFPKMEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834E20)
#define CJJKDFPKMEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJJKDFPKMEO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834E60)
#define CJJKDFPKMEO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834E10)
#define CJJKDFPKMEO___INIT_OFFSET UNITYSDK_OFFSET(0x834DF0)

inline static constexpr unsigned int CJJKDFPKMEO_TypeDefinitionIndex = 16346;

struct alignas(8) CJJKDFPKMEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJKDFPKMEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CJJKDFPKMEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJJKDFPKMEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFNBKMKLEPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFNBKMKLEPL&))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CJJKDFPKMEO CHLMDIAICBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJJKDFPKMEO CCPFNEJPEPE)
	{
		return ((::CJJKDFPKMEO(*)(::FlatBuffers::ByteBuffer*, ::CJJKDFPKMEO))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_CHLMDIAICBB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFNBKMKLEPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFNBKMKLEPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CJJKDFPKMEO CHLMDIAICBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJJKDFPKMEO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJJKDFPKMEO_CHLMDIAICBB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
