#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PONDAICFGOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHONJHPGMNA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHONJHPGMNA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHONJHPGMNA_FDOCBIJEIJO_1_OFFSET UNITYSDK_OFFSET(0x152760A0)
#define AHONJHPGMNA_FDOCBIJEIJO_OFFSET UNITYSDK_OFFSET(0x15276030)
#define AHONJHPGMNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1580)
#define AHONJHPGMNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHONJHPGMNA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D15C0)
#define AHONJHPGMNA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1570)
#define AHONJHPGMNA___INIT_OFFSET UNITYSDK_OFFSET(0x7D1550)

inline static constexpr unsigned int AHONJHPGMNA_TypeDefinitionIndex = 15758;

struct alignas(8) AHONJHPGMNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHONJHPGMNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHONJHPGMNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PONDAICFGOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PONDAICFGOK&))((::PBYTE)hIl2Cpp + AHONJHPGMNA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHONJHPGMNA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AHONJHPGMNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHONJHPGMNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHONJHPGMNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AHONJHPGMNA FDOCBIJEIJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHONJHPGMNA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHONJHPGMNA_FDOCBIJEIJO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHONJHPGMNA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PONDAICFGOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PONDAICFGOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHONJHPGMNA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AHONJHPGMNA FDOCBIJEIJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHONJHPGMNA CCPFNEJPEPE)
	{
		return ((::AHONJHPGMNA(*)(::FlatBuffers::ByteBuffer*, ::AHONJHPGMNA))((::PBYTE)hIl2Cpp + AHONJHPGMNA_FDOCBIJEIJO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
