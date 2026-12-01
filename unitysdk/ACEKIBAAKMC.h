#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKHOFJGFFGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACEKIBAAKMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ACEKIBAAKMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ACEKIBAAKMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B84E0)
#define ACEKIBAAKMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACEKIBAAKMC_GGKIBIBDOFL_1_OFFSET UNITYSDK_OFFSET(0x14996D00)
#define ACEKIBAAKMC_GGKIBIBDOFL_OFFSET UNITYSDK_OFFSET(0x14996A60)
#define ACEKIBAAKMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B84D0)
#define ACEKIBAAKMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B84C0)
#define ACEKIBAAKMC___INIT_OFFSET UNITYSDK_OFFSET(0x7B84A0)

inline static constexpr unsigned int ACEKIBAAKMC_TypeDefinitionIndex = 9520;

struct alignas(8) ACEKIBAAKMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACEKIBAAKMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ACEKIBAAKMC GGKIBIBDOFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ACEKIBAAKMC CCPFNEJPEPE)
	{
		return ((::ACEKIBAAKMC(*)(::FlatBuffers::ByteBuffer*, ::ACEKIBAAKMC))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_GGKIBIBDOFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKHOFJGFFGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKHOFJGFFGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKHOFJGFFGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKHOFJGFFGI&))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ACEKIBAAKMC GGKIBIBDOFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACEKIBAAKMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_GGKIBIBDOFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ACEKIBAAKMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACEKIBAAKMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACEKIBAAKMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
