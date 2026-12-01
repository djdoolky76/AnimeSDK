#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BIDCABGDLIK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIKIJNHNLAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIKIJNHNLAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIKIJNHNLAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA4F0)
#define HIKIJNHNLAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIKIJNHNLAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA4E0)
#define HIKIJNHNLAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA530)
#define HIKIJNHNLAJ_PLLLNCOPEEA_1_OFFSET UNITYSDK_OFFSET(0x16367620)
#define HIKIJNHNLAJ_PLLLNCOPEEA_OFFSET UNITYSDK_OFFSET(0x16367580)
#define HIKIJNHNLAJ___INIT_OFFSET UNITYSDK_OFFSET(0x7FA4C0)

inline static constexpr unsigned int HIKIJNHNLAJ_TypeDefinitionIndex = 15847;

struct alignas(8) HIKIJNHNLAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BIDCABGDLIK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIDCABGDLIK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HIKIJNHNLAJ PLLLNCOPEEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIKIJNHNLAJ CCPFNEJPEPE)
	{
		return ((::HIKIJNHNLAJ(*)(::FlatBuffers::ByteBuffer*, ::HIKIJNHNLAJ))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_PLLLNCOPEEA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HIKIJNHNLAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIKIJNHNLAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BIDCABGDLIK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIDCABGDLIK&))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIKIJNHNLAJ PLLLNCOPEEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIKIJNHNLAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_PLLLNCOPEEA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKIJNHNLAJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
