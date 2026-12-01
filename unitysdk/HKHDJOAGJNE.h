#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMGDPGAEPDO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKHDJOAGJNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKHDJOAGJNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKHDJOAGJNE_EMNNIMHLANM_1_OFFSET UNITYSDK_OFFSET(0x188FB2F0)
#define HKHDJOAGJNE_EMNNIMHLANM_OFFSET UNITYSDK_OFFSET(0x188FB280)
#define HKHDJOAGJNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852130)
#define HKHDJOAGJNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKHDJOAGJNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852170)
#define HKHDJOAGJNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852180)
#define HKHDJOAGJNE___INIT_OFFSET UNITYSDK_OFFSET(0x852110)

inline static constexpr unsigned int HKHDJOAGJNE_TypeDefinitionIndex = 16871;

struct alignas(8) HKHDJOAGJNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKHDJOAGJNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HKHDJOAGJNE EMNNIMHLANM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKHDJOAGJNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_EMNNIMHLANM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMGDPGAEPDO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMGDPGAEPDO&))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HKHDJOAGJNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKHDJOAGJNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FMGDPGAEPDO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMGDPGAEPDO&, ::System::Int32&))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HKHDJOAGJNE EMNNIMHLANM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKHDJOAGJNE CCPFNEJPEPE)
	{
		return ((::HKHDJOAGJNE(*)(::FlatBuffers::ByteBuffer*, ::HKHDJOAGJNE))((::PBYTE)hIl2Cpp + HKHDJOAGJNE_EMNNIMHLANM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
