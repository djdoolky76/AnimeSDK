#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJFGGAFPPAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APOCLKLHICD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APOCLKLHICD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APOCLKLHICD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DCA0)
#define APOCLKLHICD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APOCLKLHICD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DC90)
#define APOCLKLHICD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DCE0)
#define APOCLKLHICD_PINHMGNAPPK_1_OFFSET UNITYSDK_OFFSET(0x193283B0)
#define APOCLKLHICD_PINHMGNAPPK_OFFSET UNITYSDK_OFFSET(0x19328340)
#define APOCLKLHICD___INIT_OFFSET UNITYSDK_OFFSET(0x86DC70)

inline static constexpr unsigned int APOCLKLHICD_TypeDefinitionIndex = 12653;

struct alignas(8) APOCLKLHICD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APOCLKLHICD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOCLKLHICD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::APOCLKLHICD PINHMGNAPPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APOCLKLHICD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOCLKLHICD_PINHMGNAPPK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJFGGAFPPAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFGGAFPPAA&))((::PBYTE)hIl2Cpp + APOCLKLHICD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APOCLKLHICD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APOCLKLHICD PINHMGNAPPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APOCLKLHICD CCPFNEJPEPE)
	{
		return ((::APOCLKLHICD(*)(::FlatBuffers::ByteBuffer*, ::APOCLKLHICD))((::PBYTE)hIl2Cpp + APOCLKLHICD_PINHMGNAPPK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJFGGAFPPAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFGGAFPPAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + APOCLKLHICD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::APOCLKLHICD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APOCLKLHICD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APOCLKLHICD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APOCLKLHICD_IGEMJOIFLJN_OFFSET))(this);
	}
};
