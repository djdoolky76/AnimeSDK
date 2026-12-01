#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCFKEENCJBL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBMGBLKLBOK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBMGBLKLBOK_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7E3660)
#define JBMGBLKLBOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3620)
#define JBMGBLKLBOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBMGBLKLBOK_GHFLOPOPFNH_1_OFFSET UNITYSDK_OFFSET(0x158BD7F0)
#define JBMGBLKLBOK_GHFLOPOPFNH_OFFSET UNITYSDK_OFFSET(0x158BD5A0)
#define JBMGBLKLBOK_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define JBMGBLKLBOK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3610)
#define JBMGBLKLBOK___INIT_OFFSET UNITYSDK_OFFSET(0x7E35F0)

inline static constexpr unsigned int JBMGBLKLBOK_TypeDefinitionIndex = 14096;

struct alignas(8) JBMGBLKLBOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMGBLKLBOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::GCFKEENCJBL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::GCFKEENCJBL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::JBMGBLKLBOK GHFLOPOPFNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBMGBLKLBOK CCPFNEJPEPE)
	{
		return ((::JBMGBLKLBOK(*)(::FlatBuffers::ByteBuffer*, ::JBMGBLKLBOK))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_GHFLOPOPFNH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JBMGBLKLBOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBMGBLKLBOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::GCFKEENCJBL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::GCFKEENCJBL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::JBMGBLKLBOK GHFLOPOPFNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBMGBLKLBOK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMGBLKLBOK_GHFLOPOPFNH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
