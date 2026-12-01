#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GFNMJNMCAKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONDDJCGPPOG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONDDJCGPPOG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONDDJCGPPOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D320)
#define ONDDJCGPPOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONDDJCGPPOG_IAGKHKAONBO_1_OFFSET UNITYSDK_OFFSET(0x1EDBC1B0)
#define ONDDJCGPPOG_IAGKHKAONBO_OFFSET UNITYSDK_OFFSET(0x1EDBC140)
#define ONDDJCGPPOG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D310)
#define ONDDJCGPPOG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D360)
#define ONDDJCGPPOG___INIT_OFFSET UNITYSDK_OFFSET(0x93D2F0)

inline static constexpr unsigned int ONDDJCGPPOG_TypeDefinitionIndex = 10511;

struct alignas(8) ONDDJCGPPOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONDDJCGPPOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GFNMJNMCAKP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFNMJNMCAKP&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ONDDJCGPPOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONDDJCGPPOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GFNMJNMCAKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFNMJNMCAKP&))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ONDDJCGPPOG IAGKHKAONBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONDDJCGPPOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_IAGKHKAONBO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ONDDJCGPPOG IAGKHKAONBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONDDJCGPPOG CCPFNEJPEPE)
	{
		return ((::ONDDJCGPPOG(*)(::FlatBuffers::ByteBuffer*, ::ONDDJCGPPOG))((::PBYTE)hIl2Cpp + ONDDJCGPPOG_IAGKHKAONBO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
