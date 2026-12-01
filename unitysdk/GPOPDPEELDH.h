#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEIPDLJHFPA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPOPDPEELDH_BKKMMHOMEOJ_1_OFFSET UNITYSDK_OFFSET(0x17FB33E0)
#define GPOPDPEELDH_BKKMMHOMEOJ_OFFSET UNITYSDK_OFFSET(0x17FB3380)
#define GPOPDPEELDH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPOPDPEELDH_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x83FE80)
#define GPOPDPEELDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FE40)
#define GPOPDPEELDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPOPDPEELDH_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define GPOPDPEELDH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FE30)
#define GPOPDPEELDH___INIT_OFFSET UNITYSDK_OFFSET(0x83FE10)

inline static constexpr unsigned int GPOPDPEELDH_TypeDefinitionIndex = 14845;

struct alignas(8) GPOPDPEELDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOPDPEELDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOPDPEELDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::MEIPDLJHFPA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::MEIPDLJHFPA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPOPDPEELDH_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOPDPEELDH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GPOPDPEELDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPOPDPEELDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOPDPEELDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GPOPDPEELDH BKKMMHOMEOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPOPDPEELDH CCPFNEJPEPE)
	{
		return ((::GPOPDPEELDH(*)(::FlatBuffers::ByteBuffer*, ::GPOPDPEELDH))((::PBYTE)hIl2Cpp + GPOPDPEELDH_BKKMMHOMEOJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOPDPEELDH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GPOPDPEELDH BKKMMHOMEOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPOPDPEELDH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPOPDPEELDH_BKKMMHOMEOJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::MEIPDLJHFPA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::MEIPDLJHFPA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GPOPDPEELDH_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};
