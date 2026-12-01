#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCGAKJADCDB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PLDGFCANKHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PLDGFCANKHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PLDGFCANKHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3350)
#define PLDGFCANKHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLDGFCANKHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3390)
#define PLDGFCANKHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A33A0)
#define PLDGFCANKHA_IHDNEPKHBGK_1_OFFSET UNITYSDK_OFFSET(0x1D9214E0)
#define PLDGFCANKHA_IHDNEPKHBGK_OFFSET UNITYSDK_OFFSET(0x1D921420)
#define PLDGFCANKHA___INIT_OFFSET UNITYSDK_OFFSET(0x8A3330)

inline static constexpr unsigned int PLDGFCANKHA_TypeDefinitionIndex = 17027;

struct alignas(8) PLDGFCANKHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDGFCANKHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLDGFCANKHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PLDGFCANKHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLDGFCANKHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLDGFCANKHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PLDGFCANKHA IHDNEPKHBGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PLDGFCANKHA CCPFNEJPEPE)
	{
		return ((::PLDGFCANKHA(*)(::FlatBuffers::ByteBuffer*, ::PLDGFCANKHA))((::PBYTE)hIl2Cpp + PLDGFCANKHA_IHDNEPKHBGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDGFCANKHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PLDGFCANKHA IHDNEPKHBGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLDGFCANKHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLDGFCANKHA_IHDNEPKHBGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCGAKJADCDB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCGAKJADCDB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PLDGFCANKHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCGAKJADCDB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCGAKJADCDB&))((::PBYTE)hIl2Cpp + PLDGFCANKHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDGFCANKHA_IGEMJOIFLJN_OFFSET))(this);
	}
};
