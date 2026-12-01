#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JJIAEMFBPEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIFOPHPELHM_CJNMNEBKNLA_1_OFFSET UNITYSDK_OFFSET(0x158A95B0)
#define HIFOPHPELHM_CJNMNEBKNLA_OFFSET UNITYSDK_OFFSET(0x158A9540)
#define HIFOPHPELHM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIFOPHPELHM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIFOPHPELHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2F00)
#define HIFOPHPELHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIFOPHPELHM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2EE0)
#define HIFOPHPELHM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2EF0)
#define HIFOPHPELHM___INIT_OFFSET UNITYSDK_OFFSET(0x7E2EC0)

inline static constexpr unsigned int HIFOPHPELHM_TypeDefinitionIndex = 16763;

struct alignas(8) HIFOPHPELHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFOPHPELHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIFOPHPELHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JJIAEMFBPEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JJIAEMFBPEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + HIFOPHPELHM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFOPHPELHM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JJIAEMFBPEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JJIAEMFBPEC&))((::PBYTE)hIl2Cpp + HIFOPHPELHM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIFOPHPELHM CJNMNEBKNLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIFOPHPELHM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIFOPHPELHM_CJNMNEBKNLA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HIFOPHPELHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIFOPHPELHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIFOPHPELHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFOPHPELHM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HIFOPHPELHM CJNMNEBKNLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIFOPHPELHM CCPFNEJPEPE)
	{
		return ((::HIFOPHPELHM(*)(::FlatBuffers::ByteBuffer*, ::HIFOPHPELHM))((::PBYTE)hIl2Cpp + HIFOPHPELHM_CJNMNEBKNLA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
