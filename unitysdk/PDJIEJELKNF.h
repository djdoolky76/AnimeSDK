#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJHLBCLPPJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDJIEJELKNF_EAODBFPLMJG_1_OFFSET UNITYSDK_OFFSET(0x1E7C54A0)
#define PDJIEJELKNF_EAODBFPLMJG_OFFSET UNITYSDK_OFFSET(0x1E7C53A0)
#define PDJIEJELKNF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PDJIEJELKNF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PDJIEJELKNF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D740)
#define PDJIEJELKNF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDJIEJELKNF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D720)
#define PDJIEJELKNF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D730)
#define PDJIEJELKNF___INIT_OFFSET UNITYSDK_OFFSET(0x92D700)

inline static constexpr unsigned int PDJIEJELKNF_TypeDefinitionIndex = 11011;

struct alignas(8) PDJIEJELKNF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJIEJELKNF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDJIEJELKNF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KJHLBCLPPJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJHLBCLPPJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PDJIEJELKNF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PDJIEJELKNF EAODBFPLMJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PDJIEJELKNF CCPFNEJPEPE)
	{
		return ((::PDJIEJELKNF(*)(::FlatBuffers::ByteBuffer*, ::PDJIEJELKNF))((::PBYTE)hIl2Cpp + PDJIEJELKNF_EAODBFPLMJG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KJHLBCLPPJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJHLBCLPPJO&))((::PBYTE)hIl2Cpp + PDJIEJELKNF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJIEJELKNF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PDJIEJELKNF EAODBFPLMJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDJIEJELKNF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDJIEJELKNF_EAODBFPLMJG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJIEJELKNF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PDJIEJELKNF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDJIEJELKNF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDJIEJELKNF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
