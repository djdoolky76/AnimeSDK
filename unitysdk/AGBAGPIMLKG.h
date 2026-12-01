#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPJKPJGCENH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGBAGPIMLKG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGBAGPIMLKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGBAGPIMLKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84DEC0)
#define AGBAGPIMLKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGBAGPIMLKG_HFLDFPLCFDA_1_OFFSET UNITYSDK_OFFSET(0x185E4580)
#define AGBAGPIMLKG_HFLDFPLCFDA_OFFSET UNITYSDK_OFFSET(0x185E4510)
#define AGBAGPIMLKG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84DF00)
#define AGBAGPIMLKG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84DF10)
#define AGBAGPIMLKG___INIT_OFFSET UNITYSDK_OFFSET(0x84DEA0)

inline static constexpr unsigned int AGBAGPIMLKG_TypeDefinitionIndex = 13151;

struct alignas(8) AGBAGPIMLKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGBAGPIMLKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGBAGPIMLKG HFLDFPLCFDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGBAGPIMLKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_HFLDFPLCFDA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AGBAGPIMLKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGBAGPIMLKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AGBAGPIMLKG HFLDFPLCFDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGBAGPIMLKG CCPFNEJPEPE)
	{
		return ((::AGBAGPIMLKG(*)(::FlatBuffers::ByteBuffer*, ::AGBAGPIMLKG))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_HFLDFPLCFDA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPJKPJGCENH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPJKPJGCENH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPJKPJGCENH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPJKPJGCENH&))((::PBYTE)hIl2Cpp + AGBAGPIMLKG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
