#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJAAGNMFLIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMGJILAGALO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DMGJILAGALO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DMGJILAGALO_FHCHKPELHJJ_1_OFFSET UNITYSDK_OFFSET(0x17F929B0)
#define DMGJILAGALO_FHCHKPELHJJ_OFFSET UNITYSDK_OFFSET(0x17F92710)
#define DMGJILAGALO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EE40)
#define DMGJILAGALO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMGJILAGALO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83EE30)
#define DMGJILAGALO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EE20)
#define DMGJILAGALO___INIT_OFFSET UNITYSDK_OFFSET(0x83EE00)

inline static constexpr unsigned int DMGJILAGALO_TypeDefinitionIndex = 11201;

struct alignas(8) DMGJILAGALO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMGJILAGALO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMGJILAGALO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMGJILAGALO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DMGJILAGALO FHCHKPELHJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DMGJILAGALO CCPFNEJPEPE)
	{
		return ((::DMGJILAGALO(*)(::FlatBuffers::ByteBuffer*, ::DMGJILAGALO))((::PBYTE)hIl2Cpp + DMGJILAGALO_FHCHKPELHJJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJAAGNMFLIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJAAGNMFLIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DMGJILAGALO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJAAGNMFLIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJAAGNMFLIP&))((::PBYTE)hIl2Cpp + DMGJILAGALO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMGJILAGALO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DMGJILAGALO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMGJILAGALO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMGJILAGALO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DMGJILAGALO FHCHKPELHJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMGJILAGALO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMGJILAGALO_FHCHKPELHJJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
