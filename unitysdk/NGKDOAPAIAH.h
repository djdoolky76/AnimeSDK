#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGLOKLGOALO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGKDOAPAIAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGKDOAPAIAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGKDOAPAIAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9354A0)
#define NGKDOAPAIAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGKDOAPAIAH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x9354E0)
#define NGKDOAPAIAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935490)
#define NGKDOAPAIAH_JDHMAMBPMFB_1_OFFSET UNITYSDK_OFFSET(0x1EB39150)
#define NGKDOAPAIAH_JDHMAMBPMFB_OFFSET UNITYSDK_OFFSET(0x1EB390F0)
#define NGKDOAPAIAH___INIT_OFFSET UNITYSDK_OFFSET(0x935470)

inline static constexpr unsigned int NGKDOAPAIAH_TypeDefinitionIndex = 12806;

struct alignas(8) NGKDOAPAIAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKDOAPAIAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGLOKLGOALO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGLOKLGOALO&))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NGKDOAPAIAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGKDOAPAIAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GGLOKLGOALO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGLOKLGOALO&, ::System::Int32&))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NGKDOAPAIAH JDHMAMBPMFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGKDOAPAIAH CCPFNEJPEPE)
	{
		return ((::NGKDOAPAIAH(*)(::FlatBuffers::ByteBuffer*, ::NGKDOAPAIAH))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_JDHMAMBPMFB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NGKDOAPAIAH JDHMAMBPMFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGKDOAPAIAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKDOAPAIAH_JDHMAMBPMFB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
