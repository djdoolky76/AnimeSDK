#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMDGCFCGHMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POCGHBJMCNP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POCGHBJMCNP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POCGHBJMCNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89A320)
#define POCGHBJMCNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POCGHBJMCNP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89A360)
#define POCGHBJMCNP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89A310)
#define POCGHBJMCNP_JHLHKLPMJHC_1_OFFSET UNITYSDK_OFFSET(0x1D26F930)
#define POCGHBJMCNP_JHLHKLPMJHC_OFFSET UNITYSDK_OFFSET(0x1D26F8C0)
#define POCGHBJMCNP___INIT_OFFSET UNITYSDK_OFFSET(0x89A2F0)

inline static constexpr unsigned int POCGHBJMCNP_TypeDefinitionIndex = 16866;

struct alignas(8) POCGHBJMCNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCGHBJMCNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POCGHBJMCNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::POCGHBJMCNP JHLHKLPMJHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POCGHBJMCNP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POCGHBJMCNP_JHLHKLPMJHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCGHBJMCNP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMDGCFCGHMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMDGCFCGHMI&))((::PBYTE)hIl2Cpp + POCGHBJMCNP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::POCGHBJMCNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POCGHBJMCNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POCGHBJMCNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GMDGCFCGHMI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMDGCFCGHMI&, ::System::Int32&))((::PBYTE)hIl2Cpp + POCGHBJMCNP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POCGHBJMCNP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::POCGHBJMCNP JHLHKLPMJHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POCGHBJMCNP CCPFNEJPEPE)
	{
		return ((::POCGHBJMCNP(*)(::FlatBuffers::ByteBuffer*, ::POCGHBJMCNP))((::PBYTE)hIl2Cpp + POCGHBJMCNP_JHLHKLPMJHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
