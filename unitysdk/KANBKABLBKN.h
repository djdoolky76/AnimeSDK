#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDDFAOPAMKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KANBKABLBKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KANBKABLBKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KANBKABLBKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822480)
#define KANBKABLBKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KANBKABLBKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822470)
#define KANBKABLBKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822460)
#define KANBKABLBKN_NMCCMPKNDAP_1_OFFSET UNITYSDK_OFFSET(0x1744C620)
#define KANBKABLBKN_NMCCMPKNDAP_OFFSET UNITYSDK_OFFSET(0x1744C5B0)
#define KANBKABLBKN___INIT_OFFSET UNITYSDK_OFFSET(0x822440)

inline static constexpr unsigned int KANBKABLBKN_TypeDefinitionIndex = 14798;

struct alignas(8) KANBKABLBKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KANBKABLBKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANBKABLBKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KANBKABLBKN NMCCMPKNDAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KANBKABLBKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANBKABLBKN_NMCCMPKNDAP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KANBKABLBKN NMCCMPKNDAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KANBKABLBKN CCPFNEJPEPE)
	{
		return ((::KANBKABLBKN(*)(::FlatBuffers::ByteBuffer*, ::KANBKABLBKN))((::PBYTE)hIl2Cpp + KANBKABLBKN_NMCCMPKNDAP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KANBKABLBKN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDDFAOPAMKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDDFAOPAMKP&))((::PBYTE)hIl2Cpp + KANBKABLBKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KANBKABLBKN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDDFAOPAMKP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDDFAOPAMKP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KANBKABLBKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KANBKABLBKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KANBKABLBKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANBKABLBKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
