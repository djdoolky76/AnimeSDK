#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKEKIOIKGOA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLLBECNGHDG_ALLLDMKEOCN_1_OFFSET UNITYSDK_OFFSET(0x1807DCD0)
#define MLLBECNGHDG_ALLLDMKEOCN_OFFSET UNITYSDK_OFFSET(0x1807DC30)
#define MLLBECNGHDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLLBECNGHDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLLBECNGHDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8436C0)
#define MLLBECNGHDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLLBECNGHDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8436B0)
#define MLLBECNGHDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8436A0)
#define MLLBECNGHDG___INIT_OFFSET UNITYSDK_OFFSET(0x843680)

inline static constexpr unsigned int MLLBECNGHDG_TypeDefinitionIndex = 9565;

struct alignas(8) MLLBECNGHDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBECNGHDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLBECNGHDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKEKIOIKGOA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKEKIOIKGOA&))((::PBYTE)hIl2Cpp + MLLBECNGHDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBECNGHDG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKEKIOIKGOA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKEKIOIKGOA&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLLBECNGHDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MLLBECNGHDG ALLLDMKEOCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLLBECNGHDG CCPFNEJPEPE)
	{
		return ((::MLLBECNGHDG(*)(::FlatBuffers::ByteBuffer*, ::MLLBECNGHDG))((::PBYTE)hIl2Cpp + MLLBECNGHDG_ALLLDMKEOCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBECNGHDG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MLLBECNGHDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLLBECNGHDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLBECNGHDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MLLBECNGHDG ALLLDMKEOCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLLBECNGHDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLBECNGHDG_ALLLDMKEOCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
