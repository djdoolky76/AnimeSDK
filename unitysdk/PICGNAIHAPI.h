#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DINGFHHLGPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PICGNAIHAPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PICGNAIHAPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PICGNAIHAPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CCB0)
#define PICGNAIHAPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PICGNAIHAPI_IDIJDKGOJBO_1_OFFSET UNITYSDK_OFFSET(0x1D55F2B0)
#define PICGNAIHAPI_IDIJDKGOJBO_OFFSET UNITYSDK_OFFSET(0x1D55F240)
#define PICGNAIHAPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CCF0)
#define PICGNAIHAPI___INIT_OFFSET UNITYSDK_OFFSET(0x89CC90)

inline static constexpr unsigned int PICGNAIHAPI_TypeDefinitionIndex = 13057;

struct alignas(8) PICGNAIHAPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PICGNAIHAPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PICGNAIHAPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PICGNAIHAPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PICGNAIHAPI IDIJDKGOJBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PICGNAIHAPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PICGNAIHAPI_IDIJDKGOJBO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DINGFHHLGPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DINGFHHLGPL&))((::PBYTE)hIl2Cpp + PICGNAIHAPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PICGNAIHAPI IDIJDKGOJBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PICGNAIHAPI CCPFNEJPEPE)
	{
		return ((::PICGNAIHAPI(*)(::FlatBuffers::ByteBuffer*, ::PICGNAIHAPI))((::PBYTE)hIl2Cpp + PICGNAIHAPI_IDIJDKGOJBO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PICGNAIHAPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PICGNAIHAPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PICGNAIHAPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PICGNAIHAPI_IGEMJOIFLJN_OFFSET))(this);
	}
};
