#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLOGDNDNEPK.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNHBCBPENII_ADCMEPHIFAB_1_OFFSET UNITYSDK_OFFSET(0x1825BA50)
#define KNHBCBPENII_ADCMEPHIFAB_OFFSET UNITYSDK_OFFSET(0x1825B9E0)
#define KNHBCBPENII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNHBCBPENII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849D50)
#define KNHBCBPENII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNHBCBPENII_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define KNHBCBPENII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849D90)
#define KNHBCBPENII___INIT_OFFSET UNITYSDK_OFFSET(0x849D30)

inline static constexpr unsigned int KNHBCBPENII_TypeDefinitionIndex = 14553;

struct alignas(8) KNHBCBPENII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHBCBPENII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHBCBPENII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNHBCBPENII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHBCBPENII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHBCBPENII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNHBCBPENII ADCMEPHIFAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHBCBPENII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHBCBPENII_ADCMEPHIFAB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHBCBPENII_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KNHBCBPENII ADCMEPHIFAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNHBCBPENII CCPFNEJPEPE)
	{
		return ((::KNHBCBPENII(*)(::FlatBuffers::ByteBuffer*, ::KNHBCBPENII))((::PBYTE)hIl2Cpp + KNHBCBPENII_ADCMEPHIFAB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::PLOGDNDNEPK> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::PLOGDNDNEPK>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNHBCBPENII_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHBCBPENII_IGEMJOIFLJN_OFFSET))(this);
	}
};
