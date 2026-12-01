#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FODDIHPHCOK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FODDIHPHCOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F710)
#define FODDIHPHCOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FODDIHPHCOK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F700)
#define FODDIHPHCOK_MFADCHABJML_1_OFFSET UNITYSDK_OFFSET(0x19364F70)
#define FODDIHPHCOK_MFADCHABJML_OFFSET UNITYSDK_OFFSET(0x19364F00)
#define FODDIHPHCOK___INIT_OFFSET UNITYSDK_OFFSET(0x86F6E0)

inline static constexpr unsigned int FODDIHPHCOK_TypeDefinitionIndex = 13148;

struct alignas(8) FODDIHPHCOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FODDIHPHCOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FODDIHPHCOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FODDIHPHCOK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FODDIHPHCOK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FODDIHPHCOK MFADCHABJML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FODDIHPHCOK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FODDIHPHCOK_MFADCHABJML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FODDIHPHCOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FODDIHPHCOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FODDIHPHCOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FODDIHPHCOK MFADCHABJML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FODDIHPHCOK CCPFNEJPEPE)
	{
		return ((::FODDIHPHCOK(*)(::FlatBuffers::ByteBuffer*, ::FODDIHPHCOK))((::PBYTE)hIl2Cpp + FODDIHPHCOK_MFADCHABJML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
