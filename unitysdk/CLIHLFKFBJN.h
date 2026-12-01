#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDGPBNHKNOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLIHLFKFBJN_CHMLHDGBFGH_1_OFFSET UNITYSDK_OFFSET(0x16B23DB0)
#define CLIHLFKFBJN_CHMLHDGBFGH_OFFSET UNITYSDK_OFFSET(0x16B23D40)
#define CLIHLFKFBJN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLIHLFKFBJN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLIHLFKFBJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80E0C0)
#define CLIHLFKFBJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLIHLFKFBJN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80E0A0)
#define CLIHLFKFBJN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80E0B0)
#define CLIHLFKFBJN___INIT_OFFSET UNITYSDK_OFFSET(0x80E080)

inline static constexpr unsigned int CLIHLFKFBJN_TypeDefinitionIndex = 13520;

struct alignas(8) CLIHLFKFBJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLIHLFKFBJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDGPBNHKNOI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDGPBNHKNOI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CLIHLFKFBJN CHMLHDGBFGH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLIHLFKFBJN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_CHMLHDGBFGH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CLIHLFKFBJN CHMLHDGBFGH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLIHLFKFBJN CCPFNEJPEPE)
	{
		return ((::CLIHLFKFBJN(*)(::FlatBuffers::ByteBuffer*, ::CLIHLFKFBJN))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_CHMLHDGBFGH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLIHLFKFBJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLIHLFKFBJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDGPBNHKNOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDGPBNHKNOI&))((::PBYTE)hIl2Cpp + CLIHLFKFBJN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
