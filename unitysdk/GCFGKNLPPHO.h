#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPDBIIIFILC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCFGKNLPPHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GCFGKNLPPHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCFGKNLPPHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C9B0)
#define GCFGKNLPPHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCFGKNLPPHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C9A0)
#define GCFGKNLPPHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C990)
#define GCFGKNLPPHO_LCCGMPOIFML_1_OFFSET UNITYSDK_OFFSET(0x1A6D25E0)
#define GCFGKNLPPHO_LCCGMPOIFML_OFFSET UNITYSDK_OFFSET(0x1A6D2570)
#define GCFGKNLPPHO___INIT_OFFSET UNITYSDK_OFFSET(0x87C970)

inline static constexpr unsigned int GCFGKNLPPHO_TypeDefinitionIndex = 17535;

struct alignas(8) GCFGKNLPPHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCFGKNLPPHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GCFGKNLPPHO LCCGMPOIFML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCFGKNLPPHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_LCCGMPOIFML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GCFGKNLPPHO LCCGMPOIFML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCFGKNLPPHO CCPFNEJPEPE)
	{
		return ((::GCFGKNLPPHO(*)(::FlatBuffers::ByteBuffer*, ::GCFGKNLPPHO))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_LCCGMPOIFML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPDBIIIFILC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPDBIIIFILC&))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPDBIIIFILC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPDBIIIFILC&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GCFGKNLPPHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCFGKNLPPHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCFGKNLPPHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
