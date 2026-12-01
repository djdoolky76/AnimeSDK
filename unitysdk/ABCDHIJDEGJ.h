#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPPODJMLIAF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABCDHIJDEGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ABCDHIJDEGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABCDHIJDEGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D6D0)
#define ABCDHIJDEGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABCDHIJDEGJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86D6C0)
#define ABCDHIJDEGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D6B0)
#define ABCDHIJDEGJ_LPAJIGLLLJG_1_OFFSET UNITYSDK_OFFSET(0x1931B500)
#define ABCDHIJDEGJ_LPAJIGLLLJG_OFFSET UNITYSDK_OFFSET(0x1931B490)
#define ABCDHIJDEGJ___INIT_OFFSET UNITYSDK_OFFSET(0x86D690)

inline static constexpr unsigned int ABCDHIJDEGJ_TypeDefinitionIndex = 11425;

struct alignas(8) ABCDHIJDEGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPPODJMLIAF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPPODJMLIAF&))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ABCDHIJDEGJ LPAJIGLLLJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABCDHIJDEGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_LPAJIGLLLJG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FPPODJMLIAF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPPODJMLIAF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ABCDHIJDEGJ LPAJIGLLLJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABCDHIJDEGJ CCPFNEJPEPE)
	{
		return ((::ABCDHIJDEGJ(*)(::FlatBuffers::ByteBuffer*, ::ABCDHIJDEGJ))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_LPAJIGLLLJG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ABCDHIJDEGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABCDHIJDEGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABCDHIJDEGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
