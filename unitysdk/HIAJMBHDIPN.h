#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ANLMDMMJMKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIAJMBHDIPN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIAJMBHDIPN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIAJMBHDIPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA3B0)
#define HIAJMBHDIPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIAJMBHDIPN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA3A0)
#define HIAJMBHDIPN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA3F0)
#define HIAJMBHDIPN_MIGNLBHJEIA_1_OFFSET UNITYSDK_OFFSET(0x16366760)
#define HIAJMBHDIPN_MIGNLBHJEIA_OFFSET UNITYSDK_OFFSET(0x16366700)
#define HIAJMBHDIPN___INIT_OFFSET UNITYSDK_OFFSET(0x7FA380)

inline static constexpr unsigned int HIAJMBHDIPN_TypeDefinitionIndex = 13824;

struct alignas(8) HIAJMBHDIPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIAJMBHDIPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ANLMDMMJMKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ANLMDMMJMKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HIAJMBHDIPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIAJMBHDIPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ANLMDMMJMKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ANLMDMMJMKK&))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIAJMBHDIPN MIGNLBHJEIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIAJMBHDIPN CCPFNEJPEPE)
	{
		return ((::HIAJMBHDIPN(*)(::FlatBuffers::ByteBuffer*, ::HIAJMBHDIPN))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_MIGNLBHJEIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HIAJMBHDIPN MIGNLBHJEIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIAJMBHDIPN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIAJMBHDIPN_MIGNLBHJEIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
