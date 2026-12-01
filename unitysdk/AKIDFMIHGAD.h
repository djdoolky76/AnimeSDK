#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OALLFNAJAAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKIDFMIHGAD_DBOFKMPJMKM_1_OFFSET UNITYSDK_OFFSET(0x152774D0)
#define AKIDFMIHGAD_DBOFKMPJMKM_OFFSET UNITYSDK_OFFSET(0x15277460)
#define AKIDFMIHGAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKIDFMIHGAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKIDFMIHGAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1750)
#define AKIDFMIHGAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKIDFMIHGAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1740)
#define AKIDFMIHGAD___INIT_OFFSET UNITYSDK_OFFSET(0x7D1720)

inline static constexpr unsigned int AKIDFMIHGAD_TypeDefinitionIndex = 15054;

struct alignas(8) AKIDFMIHGAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIDFMIHGAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AKIDFMIHGAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIDFMIHGAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AKIDFMIHGAD DBOFKMPJMKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIDFMIHGAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_DBOFKMPJMKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OALLFNAJAAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OALLFNAJAAA&))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AKIDFMIHGAD DBOFKMPJMKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKIDFMIHGAD CCPFNEJPEPE)
	{
		return ((::AKIDFMIHGAD(*)(::FlatBuffers::ByteBuffer*, ::AKIDFMIHGAD))((::PBYTE)hIl2Cpp + AKIDFMIHGAD_DBOFKMPJMKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
