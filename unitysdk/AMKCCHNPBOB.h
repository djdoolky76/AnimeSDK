#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BPPAHONPEII.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMKCCHNPBOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMKCCHNPBOB_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x8345A0)
#define AMKCCHNPBOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8345D0)
#define AMKCCHNPBOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMKCCHNPBOB_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AMKCCHNPBOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8345C0)
#define AMKCCHNPBOB_MIKFMHHJGDE_1_OFFSET UNITYSDK_OFFSET(0x17ACE440)
#define AMKCCHNPBOB_MIKFMHHJGDE_OFFSET UNITYSDK_OFFSET(0x17ACE3D0)
#define AMKCCHNPBOB___INIT_OFFSET UNITYSDK_OFFSET(0x834580)

inline static constexpr unsigned int AMKCCHNPBOB_TypeDefinitionIndex = 13245;

struct alignas(8) AMKCCHNPBOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKCCHNPBOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::BPPAHONPEII> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::BPPAHONPEII>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AMKCCHNPBOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMKCCHNPBOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMKCCHNPBOB MIKFMHHJGDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMKCCHNPBOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_MIKFMHHJGDE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::BPPAHONPEII> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::BPPAHONPEII>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::AMKCCHNPBOB MIKFMHHJGDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMKCCHNPBOB CCPFNEJPEPE)
	{
		return ((::AMKCCHNPBOB(*)(::FlatBuffers::ByteBuffer*, ::AMKCCHNPBOB))((::PBYTE)hIl2Cpp + AMKCCHNPBOB_MIKFMHHJGDE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
