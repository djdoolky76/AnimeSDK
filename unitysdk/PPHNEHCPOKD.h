#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOOEJNKLJFG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPHNEHCPOKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPHNEHCPOKD_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x93DC20)
#define PPHNEHCPOKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93DC40)
#define PPHNEHCPOKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPHNEHCPOKD_HMECIDMMJMF_1_OFFSET UNITYSDK_OFFSET(0x1EDCC550)
#define PPHNEHCPOKD_HMECIDMMJMF_OFFSET UNITYSDK_OFFSET(0x1EDCC450)
#define PPHNEHCPOKD_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define PPHNEHCPOKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93DC80)
#define PPHNEHCPOKD___INIT_OFFSET UNITYSDK_OFFSET(0x93DC00)

inline static constexpr unsigned int PPHNEHCPOKD_TypeDefinitionIndex = 15141;

struct alignas(8) PPHNEHCPOKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPHNEHCPOKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::FOOEJNKLJFG> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::FOOEJNKLJFG>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::PPHNEHCPOKD HMECIDMMJMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPHNEHCPOKD CCPFNEJPEPE)
	{
		return ((::PPHNEHCPOKD(*)(::FlatBuffers::ByteBuffer*, ::PPHNEHCPOKD))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_HMECIDMMJMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::FOOEJNKLJFG> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::FOOEJNKLJFG>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PPHNEHCPOKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPHNEHCPOKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPHNEHCPOKD HMECIDMMJMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPHNEHCPOKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPHNEHCPOKD_HMECIDMMJMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
