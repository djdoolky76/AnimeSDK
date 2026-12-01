#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOAMPMDMGBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIPHKDNFBAE_EIOHLBDODJK_1_OFFSET UNITYSDK_OFFSET(0x17B02CE0)
#define EIPHKDNFBAE_EIOHLBDODJK_OFFSET UNITYSDK_OFFSET(0x17B02C70)
#define EIPHKDNFBAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIPHKDNFBAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIPHKDNFBAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836530)
#define EIPHKDNFBAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIPHKDNFBAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x836520)
#define EIPHKDNFBAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836570)
#define EIPHKDNFBAE___INIT_OFFSET UNITYSDK_OFFSET(0x836500)

inline static constexpr unsigned int EIPHKDNFBAE_TypeDefinitionIndex = 10884;

struct alignas(8) EIPHKDNFBAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIPHKDNFBAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOAMPMDMGBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOAMPMDMGBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EIPHKDNFBAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIPHKDNFBAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOAMPMDMGBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOAMPMDMGBH&))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EIPHKDNFBAE EIOHLBDODJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIPHKDNFBAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_EIOHLBDODJK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIPHKDNFBAE EIOHLBDODJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIPHKDNFBAE CCPFNEJPEPE)
	{
		return ((::EIPHKDNFBAE(*)(::FlatBuffers::ByteBuffer*, ::EIPHKDNFBAE))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_EIOHLBDODJK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPHKDNFBAE_ELHEGLOJKPK_OFFSET))(this);
	}
};
