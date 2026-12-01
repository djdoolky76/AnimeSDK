#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GHJJBNPIIJN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOKCBFIEOEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LOKCBFIEOEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOKCBFIEOEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857790)
#define LOKCBFIEOEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOKCBFIEOEG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857780)
#define LOKCBFIEOEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8577D0)
#define LOKCBFIEOEG_MHHCMNLMKFC_1_OFFSET UNITYSDK_OFFSET(0x18C39B00)
#define LOKCBFIEOEG_MHHCMNLMKFC_OFFSET UNITYSDK_OFFSET(0x18C39A90)
#define LOKCBFIEOEG___INIT_OFFSET UNITYSDK_OFFSET(0x857760)

inline static constexpr unsigned int LOKCBFIEOEG_TypeDefinitionIndex = 17913;

struct alignas(8) LOKCBFIEOEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKCBFIEOEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GHJJBNPIIJN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHJJBNPIIJN&))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GHJJBNPIIJN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHJJBNPIIJN&, ::System::Int32&))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LOKCBFIEOEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOKCBFIEOEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LOKCBFIEOEG MHHCMNLMKFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOKCBFIEOEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_MHHCMNLMKFC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LOKCBFIEOEG MHHCMNLMKFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOKCBFIEOEG CCPFNEJPEPE)
	{
		return ((::LOKCBFIEOEG(*)(::FlatBuffers::ByteBuffer*, ::LOKCBFIEOEG))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_MHHCMNLMKFC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKCBFIEOEG_IGEMJOIFLJN_OFFSET))(this);
	}
};
