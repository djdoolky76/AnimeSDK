#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCIABCIJMKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNEHCJMOMEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MNEHCJMOMEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNEHCJMOMEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F480)
#define MNEHCJMOMEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNEHCJMOMEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F4C0)
#define MNEHCJMOMEP_MGHDGDMCODH_1_OFFSET UNITYSDK_OFFSET(0x1D7ECD80)
#define MNEHCJMOMEP_MGHDGDMCODH_OFFSET UNITYSDK_OFFSET(0x1D7ECD10)
#define MNEHCJMOMEP___INIT_OFFSET UNITYSDK_OFFSET(0x89F460)

inline static constexpr unsigned int MNEHCJMOMEP_TypeDefinitionIndex = 9982;

struct alignas(8) MNEHCJMOMEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEHCJMOMEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MNEHCJMOMEP MGHDGDMCODH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEHCJMOMEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_MGHDGDMCODH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCIABCIJMKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCIABCIJMKE&))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MNEHCJMOMEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEHCJMOMEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MNEHCJMOMEP MGHDGDMCODH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNEHCJMOMEP CCPFNEJPEPE)
	{
		return ((::MNEHCJMOMEP(*)(::FlatBuffers::ByteBuffer*, ::MNEHCJMOMEP))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_MGHDGDMCODH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEHCJMOMEP_IGEMJOIFLJN_OFFSET))(this);
	}
};
