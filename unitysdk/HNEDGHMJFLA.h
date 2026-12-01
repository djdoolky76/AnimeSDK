#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJBKICOFKME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNEDGHMJFLA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HNEDGHMJFLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNEDGHMJFLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D0E0)
#define HNEDGHMJFLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNEDGHMJFLA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D0C0)
#define HNEDGHMJFLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D0D0)
#define HNEDGHMJFLA_NCGJEHGIFHG_1_OFFSET UNITYSDK_OFFSET(0x17813F90)
#define HNEDGHMJFLA_NCGJEHGIFHG_OFFSET UNITYSDK_OFFSET(0x17813C90)
#define HNEDGHMJFLA___INIT_OFFSET UNITYSDK_OFFSET(0x82D0A0)

inline static constexpr unsigned int HNEDGHMJFLA_TypeDefinitionIndex = 12995;

struct alignas(8) HNEDGHMJFLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEDGHMJFLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HNEDGHMJFLA NCGJEHGIFHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNEDGHMJFLA CCPFNEJPEPE)
	{
		return ((::HNEDGHMJFLA(*)(::FlatBuffers::ByteBuffer*, ::HNEDGHMJFLA))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_NCGJEHGIFHG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJBKICOFKME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJBKICOFKME&, ::System::Int32&))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HNEDGHMJFLA NCGJEHGIFHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNEDGHMJFLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_NCGJEHGIFHG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJBKICOFKME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJBKICOFKME&))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HNEDGHMJFLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNEDGHMJFLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEDGHMJFLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
