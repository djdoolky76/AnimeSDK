#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EONFBNOIEKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANDNNEFDLBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANDNNEFDLBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANDNNEFDLBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813DD0)
#define ANDNNEFDLBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANDNNEFDLBO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813E20)
#define ANDNNEFDLBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813E10)
#define ANDNNEFDLBO_KNMNILEODLO_1_OFFSET UNITYSDK_OFFSET(0x16CD9230)
#define ANDNNEFDLBO_KNMNILEODLO_OFFSET UNITYSDK_OFFSET(0x16CD91C0)
#define ANDNNEFDLBO___INIT_OFFSET UNITYSDK_OFFSET(0x813DB0)

inline static constexpr unsigned int ANDNNEFDLBO_TypeDefinitionIndex = 17779;

struct alignas(8) ANDNNEFDLBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANDNNEFDLBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ANDNNEFDLBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANDNNEFDLBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EONFBNOIEKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EONFBNOIEKD&))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EONFBNOIEKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EONFBNOIEKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ANDNNEFDLBO KNMNILEODLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANDNNEFDLBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_KNMNILEODLO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANDNNEFDLBO KNMNILEODLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANDNNEFDLBO CCPFNEJPEPE)
	{
		return ((::ANDNNEFDLBO(*)(::FlatBuffers::ByteBuffer*, ::ANDNNEFDLBO))((::PBYTE)hIl2Cpp + ANDNNEFDLBO_KNMNILEODLO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
