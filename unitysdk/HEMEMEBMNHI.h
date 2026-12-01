#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJCNCAJGODK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEMEMEBMNHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HEMEMEBMNHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEMEMEBMNHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7E10)
#define HEMEMEBMNHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEMEMEBMNHI_HMMKKIEHMLC_1_OFFSET UNITYSDK_OFFSET(0x1454B220)
#define HEMEMEBMNHI_HMMKKIEHMLC_OFFSET UNITYSDK_OFFSET(0x1454B1B0)
#define HEMEMEBMNHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A7E60)
#define HEMEMEBMNHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7E50)
#define HEMEMEBMNHI___INIT_OFFSET UNITYSDK_OFFSET(0x7A7DF0)

inline static constexpr unsigned int HEMEMEBMNHI_TypeDefinitionIndex = 17705;

struct alignas(8) HEMEMEBMNHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEMEMEBMNHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HEMEMEBMNHI HMMKKIEHMLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEMEMEBMNHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_HMMKKIEHMLC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HEMEMEBMNHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEMEMEBMNHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJCNCAJGODK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJCNCAJGODK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HEMEMEBMNHI HMMKKIEHMLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEMEMEBMNHI CCPFNEJPEPE)
	{
		return ((::HEMEMEBMNHI(*)(::FlatBuffers::ByteBuffer*, ::HEMEMEBMNHI))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_HMMKKIEHMLC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJCNCAJGODK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJCNCAJGODK&))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMEMEBMNHI_ELHEGLOJKPK_OFFSET))(this);
	}
};
