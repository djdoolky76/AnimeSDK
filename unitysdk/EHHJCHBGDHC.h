#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BDKLDBAHABM.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EHHJCHBGDHC_CIBFKHIGOGN_1_OFFSET UNITYSDK_OFFSET(0x19356BA0)
#define EHHJCHBGDHC_CIBFKHIGOGN_OFFSET UNITYSDK_OFFSET(0x193568F0)
#define EHHJCHBGDHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EHHJCHBGDHC_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x86F210)
#define EHHJCHBGDHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F1C0)
#define EHHJCHBGDHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHHJCHBGDHC_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define EHHJCHBGDHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F200)
#define EHHJCHBGDHC___INIT_OFFSET UNITYSDK_OFFSET(0x86F1A0)

inline static constexpr unsigned int EHHJCHBGDHC_TypeDefinitionIndex = 13272;

struct alignas(8) EHHJCHBGDHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHJCHBGDHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::BDKLDBAHABM> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::BDKLDBAHABM>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::EHHJCHBGDHC CIBFKHIGOGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EHHJCHBGDHC CCPFNEJPEPE)
	{
		return ((::EHHJCHBGDHC(*)(::FlatBuffers::ByteBuffer*, ::EHHJCHBGDHC))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_CIBFKHIGOGN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EHHJCHBGDHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHHJCHBGDHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::BDKLDBAHABM> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::BDKLDBAHABM>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EHHJCHBGDHC CIBFKHIGOGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHHJCHBGDHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHJCHBGDHC_CIBFKHIGOGN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
