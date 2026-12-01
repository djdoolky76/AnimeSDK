#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBODMBOIODI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMPIAIJCNLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DMPIAIJCNLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DMPIAIJCNLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831B00)
#define DMPIAIJCNLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMPIAIJCNLM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831B40)
#define DMPIAIJCNLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831B50)
#define DMPIAIJCNLM_MLPHPNCINLM_1_OFFSET UNITYSDK_OFFSET(0x179871F0)
#define DMPIAIJCNLM_MLPHPNCINLM_OFFSET UNITYSDK_OFFSET(0x17987180)
#define DMPIAIJCNLM___INIT_OFFSET UNITYSDK_OFFSET(0x831AE0)

inline static constexpr unsigned int DMPIAIJCNLM_TypeDefinitionIndex = 9276;

struct alignas(8) DMPIAIJCNLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMPIAIJCNLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DMPIAIJCNLM MLPHPNCINLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMPIAIJCNLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_MLPHPNCINLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBODMBOIODI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBODMBOIODI&))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DMPIAIJCNLM MLPHPNCINLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DMPIAIJCNLM CCPFNEJPEPE)
	{
		return ((::DMPIAIJCNLM(*)(::FlatBuffers::ByteBuffer*, ::DMPIAIJCNLM))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_MLPHPNCINLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DMPIAIJCNLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMPIAIJCNLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBODMBOIODI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBODMBOIODI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPIAIJCNLM_IGEMJOIFLJN_OFFSET))(this);
	}
};
