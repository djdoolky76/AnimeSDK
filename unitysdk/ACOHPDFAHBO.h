#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMAFJFBBJEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACOHPDFAHBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ACOHPDFAHBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ACOHPDFAHBO_FGPIDIJBHPN_1_OFFSET UNITYSDK_OFFSET(0x15326BF0)
#define ACOHPDFAHBO_FGPIDIJBHPN_OFFSET UNITYSDK_OFFSET(0x15326B80)
#define ACOHPDFAHBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5410)
#define ACOHPDFAHBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACOHPDFAHBO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D5400)
#define ACOHPDFAHBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D53F0)
#define ACOHPDFAHBO___INIT_OFFSET UNITYSDK_OFFSET(0x7D53D0)

inline static constexpr unsigned int ACOHPDFAHBO_TypeDefinitionIndex = 17019;

struct alignas(8) ACOHPDFAHBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHPDFAHBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FMAFJFBBJEN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMAFJFBBJEN&, ::System::Int32&))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ACOHPDFAHBO FGPIDIJBHPN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACOHPDFAHBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_FGPIDIJBHPN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMAFJFBBJEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMAFJFBBJEN&))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ACOHPDFAHBO FGPIDIJBHPN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ACOHPDFAHBO CCPFNEJPEPE)
	{
		return ((::ACOHPDFAHBO(*)(::FlatBuffers::ByteBuffer*, ::ACOHPDFAHBO))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_FGPIDIJBHPN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ACOHPDFAHBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACOHPDFAHBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACOHPDFAHBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
