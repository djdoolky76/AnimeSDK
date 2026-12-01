#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOFGELLCOAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOMHLCENACA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LOMHLCENACA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOMHLCENACA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857820)
#define LOMHLCENACA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOMHLCENACA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857860)
#define LOMHLCENACA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857870)
#define LOMHLCENACA_POBNPDFOBPI_1_OFFSET UNITYSDK_OFFSET(0x18C3A2E0)
#define LOMHLCENACA_POBNPDFOBPI_OFFSET UNITYSDK_OFFSET(0x18C3A280)
#define LOMHLCENACA___INIT_OFFSET UNITYSDK_OFFSET(0x857800)

inline static constexpr unsigned int LOMHLCENACA_TypeDefinitionIndex = 16851;

struct alignas(8) LOMHLCENACA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHLCENACA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHLCENACA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LOMHLCENACA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOMHLCENACA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHLCENACA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOFGELLCOAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOFGELLCOAP&))((::PBYTE)hIl2Cpp + LOMHLCENACA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHLCENACA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LOFGELLCOAP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOFGELLCOAP&, ::System::Int32&))((::PBYTE)hIl2Cpp + LOMHLCENACA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LOMHLCENACA POBNPDFOBPI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOMHLCENACA CCPFNEJPEPE)
	{
		return ((::LOMHLCENACA(*)(::FlatBuffers::ByteBuffer*, ::LOMHLCENACA))((::PBYTE)hIl2Cpp + LOMHLCENACA_POBNPDFOBPI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LOMHLCENACA POBNPDFOBPI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOMHLCENACA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHLCENACA_POBNPDFOBPI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHLCENACA_IGEMJOIFLJN_OFFSET))(this);
	}
};
