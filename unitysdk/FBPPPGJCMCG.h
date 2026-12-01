#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CAHPCOPKHMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBPPPGJCMCG_ECIIADIGCHJ_1_OFFSET UNITYSDK_OFFSET(0x168B7130)
#define FBPPPGJCMCG_ECIIADIGCHJ_OFFSET UNITYSDK_OFFSET(0x168B70C0)
#define FBPPPGJCMCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBPPPGJCMCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBPPPGJCMCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8079D0)
#define FBPPPGJCMCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBPPPGJCMCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807A10)
#define FBPPPGJCMCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807A20)
#define FBPPPGJCMCG___INIT_OFFSET UNITYSDK_OFFSET(0x8079B0)

inline static constexpr unsigned int FBPPPGJCMCG_TypeDefinitionIndex = 15567;

struct alignas(8) FBPPPGJCMCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPPPGJCMCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FBPPPGJCMCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPPPGJCMCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CAHPCOPKHMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CAHPCOPKHMA&))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FBPPPGJCMCG ECIIADIGCHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPPPGJCMCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_ECIIADIGCHJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBPPPGJCMCG ECIIADIGCHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBPPPGJCMCG CCPFNEJPEPE)
	{
		return ((::FBPPPGJCMCG(*)(::FlatBuffers::ByteBuffer*, ::FBPPPGJCMCG))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_ECIIADIGCHJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CAHPCOPKHMA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CAHPCOPKHMA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPPPGJCMCG_IGEMJOIFLJN_OFFSET))(this);
	}
};
