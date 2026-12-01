#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLLBDOACMMF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIKBPMFKHAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIKBPMFKHAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIKBPMFKHAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB720)
#define KIKBPMFKHAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIKBPMFKHAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB710)
#define KIKBPMFKHAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB760)
#define KIKBPMFKHAE_LMMAECAIAEL_1_OFFSET UNITYSDK_OFFSET(0x16388E80)
#define KIKBPMFKHAE_LMMAECAIAEL_OFFSET UNITYSDK_OFFSET(0x16388E10)
#define KIKBPMFKHAE___INIT_OFFSET UNITYSDK_OFFSET(0x7FB6F0)

inline static constexpr unsigned int KIKBPMFKHAE_TypeDefinitionIndex = 15595;

struct alignas(8) KIKBPMFKHAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKBPMFKHAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KIKBPMFKHAE LMMAECAIAEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKBPMFKHAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_LMMAECAIAEL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLLBDOACMMF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLLBDOACMMF&))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLLBDOACMMF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLLBDOACMMF&, ::System::Int32&))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KIKBPMFKHAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKBPMFKHAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIKBPMFKHAE LMMAECAIAEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIKBPMFKHAE CCPFNEJPEPE)
	{
		return ((::KIKBPMFKHAE(*)(::FlatBuffers::ByteBuffer*, ::KIKBPMFKHAE))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_LMMAECAIAEL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKBPMFKHAE_ELHEGLOJKPK_OFFSET))(this);
	}
};
