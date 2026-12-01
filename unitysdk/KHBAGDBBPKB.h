#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBPHLFFLPMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHBAGDBBPKB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHBAGDBBPKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHBAGDBBPKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818A10)
#define KHBAGDBBPKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHBAGDBBPKB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818A50)
#define KHBAGDBBPKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818A00)
#define KHBAGDBBPKB_PHJCFEFIAAE_1_OFFSET UNITYSDK_OFFSET(0x16E22450)
#define KHBAGDBBPKB_PHJCFEFIAAE_OFFSET UNITYSDK_OFFSET(0x16E22290)
#define KHBAGDBBPKB___INIT_OFFSET UNITYSDK_OFFSET(0x8189E0)

inline static constexpr unsigned int KHBAGDBBPKB_TypeDefinitionIndex = 17491;

struct alignas(8) KHBAGDBBPKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHBAGDBBPKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JBPHLFFLPMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBPHLFFLPMA&))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KHBAGDBBPKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHBAGDBBPKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KHBAGDBBPKB PHJCFEFIAAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHBAGDBBPKB CCPFNEJPEPE)
	{
		return ((::KHBAGDBBPKB(*)(::FlatBuffers::ByteBuffer*, ::KHBAGDBBPKB))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_PHJCFEFIAAE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JBPHLFFLPMA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBPHLFFLPMA&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KHBAGDBBPKB PHJCFEFIAAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHBAGDBBPKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHBAGDBBPKB_PHJCFEFIAAE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
