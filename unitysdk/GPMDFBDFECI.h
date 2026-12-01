#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LEHMLGALHNK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPMDFBDFECI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GPMDFBDFECI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPMDFBDFECI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6630)
#define GPMDFBDFECI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPMDFBDFECI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6670)
#define GPMDFBDFECI_IMOPOOHCKAK_1_OFFSET UNITYSDK_OFFSET(0x1494B490)
#define GPMDFBDFECI_IMOPOOHCKAK_OFFSET UNITYSDK_OFFSET(0x1494B2F0)
#define GPMDFBDFECI___INIT_OFFSET UNITYSDK_OFFSET(0x7B6610)

inline static constexpr unsigned int GPMDFBDFECI_TypeDefinitionIndex = 13705;

struct alignas(8) GPMDFBDFECI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDFBDFECI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMDFBDFECI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GPMDFBDFECI IMOPOOHCKAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPMDFBDFECI CCPFNEJPEPE)
	{
		return ((::GPMDFBDFECI(*)(::FlatBuffers::ByteBuffer*, ::GPMDFBDFECI))((::PBYTE)hIl2Cpp + GPMDFBDFECI_IMOPOOHCKAK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GPMDFBDFECI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPMDFBDFECI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMDFBDFECI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDFBDFECI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LEHMLGALHNK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LEHMLGALHNK&))((::PBYTE)hIl2Cpp + GPMDFBDFECI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GPMDFBDFECI IMOPOOHCKAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPMDFBDFECI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMDFBDFECI_IMOPOOHCKAK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDFBDFECI_ELHEGLOJKPK_OFFSET))(this);
	}
};
