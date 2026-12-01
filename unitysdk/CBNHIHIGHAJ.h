#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBJLFPGBHOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBNHIHIGHAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBNHIHIGHAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBNHIHIGHAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D68D0)
#define CBNHIHIGHAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBNHIHIGHAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D68C0)
#define CBNHIHIGHAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6910)
#define CBNHIHIGHAJ_OEDJOHDDOJP_1_OFFSET UNITYSDK_OFFSET(0x15348BB0)
#define CBNHIHIGHAJ_OEDJOHDDOJP_OFFSET UNITYSDK_OFFSET(0x15348AB0)
#define CBNHIHIGHAJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D68A0)

inline static constexpr unsigned int CBNHIHIGHAJ_TypeDefinitionIndex = 16718;

struct alignas(8) CBNHIHIGHAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GBJLFPGBHOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBJLFPGBHOO&))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GBJLFPGBHOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBJLFPGBHOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CBNHIHIGHAJ OEDJOHDDOJP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBNHIHIGHAJ CCPFNEJPEPE)
	{
		return ((::CBNHIHIGHAJ(*)(::FlatBuffers::ByteBuffer*, ::CBNHIHIGHAJ))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_OEDJOHDDOJP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CBNHIHIGHAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBNHIHIGHAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CBNHIHIGHAJ OEDJOHDDOJP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBNHIHIGHAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_OEDJOHDDOJP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHIHIGHAJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
