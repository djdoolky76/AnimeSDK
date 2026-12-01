#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBDLPDFHOFI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDOACPENLOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BDOACPENLOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BDOACPENLOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824D60)
#define BDOACPENLOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDOACPENLOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824D50)
#define BDOACPENLOL_NBLEPFLLACH_1_OFFSET UNITYSDK_OFFSET(0x174D5EB0)
#define BDOACPENLOL_NBLEPFLLACH_OFFSET UNITYSDK_OFFSET(0x174D5E10)
#define BDOACPENLOL___INIT_OFFSET UNITYSDK_OFFSET(0x824D30)

inline static constexpr unsigned int BDOACPENLOL_TypeDefinitionIndex = 12156;

struct alignas(8) BDOACPENLOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOACPENLOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDOACPENLOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOACPENLOL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBDLPDFHOFI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBDLPDFHOFI&))((::PBYTE)hIl2Cpp + BDOACPENLOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BDOACPENLOL NBLEPFLLACH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BDOACPENLOL CCPFNEJPEPE)
	{
		return ((::BDOACPENLOL(*)(::FlatBuffers::ByteBuffer*, ::BDOACPENLOL))((::PBYTE)hIl2Cpp + BDOACPENLOL_NBLEPFLLACH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BDOACPENLOL NBLEPFLLACH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDOACPENLOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDOACPENLOL_NBLEPFLLACH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BDOACPENLOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDOACPENLOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDOACPENLOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOACPENLOL_ELHEGLOJKPK_OFFSET))(this);
	}
};
