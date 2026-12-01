#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMIACLPOBIL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHBIHGNPCGF_BOEAJFGNGGG_1_OFFSET UNITYSDK_OFFSET(0x15275090)
#define AHBIHGNPCGF_BOEAJFGNGGG_OFFSET UNITYSDK_OFFSET(0x15275020)
#define AHBIHGNPCGF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHBIHGNPCGF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHBIHGNPCGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1410)
#define AHBIHGNPCGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHBIHGNPCGF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1450)
#define AHBIHGNPCGF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1460)
#define AHBIHGNPCGF___INIT_OFFSET UNITYSDK_OFFSET(0x7D13F0)

inline static constexpr unsigned int AHBIHGNPCGF_TypeDefinitionIndex = 9594;

struct alignas(8) AHBIHGNPCGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHBIHGNPCGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AHBIHGNPCGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHBIHGNPCGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMIACLPOBIL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMIACLPOBIL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AHBIHGNPCGF BOEAJFGNGGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHBIHGNPCGF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_BOEAJFGNGGG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMIACLPOBIL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMIACLPOBIL&))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AHBIHGNPCGF BOEAJFGNGGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHBIHGNPCGF CCPFNEJPEPE)
	{
		return ((::AHBIHGNPCGF(*)(::FlatBuffers::ByteBuffer*, ::AHBIHGNPCGF))((::PBYTE)hIl2Cpp + AHBIHGNPCGF_BOEAJFGNGGG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
