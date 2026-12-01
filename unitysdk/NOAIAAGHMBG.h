#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NLMGGOCIMPN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOAIAAGHMBG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOAIAAGHMBG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOAIAAGHMBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D270)
#define NOAIAAGHMBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOAIAAGHMBG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D2B0)
#define NOAIAAGHMBG_OICPDEBFMIG_1_OFFSET UNITYSDK_OFFSET(0x1E7B5B80)
#define NOAIAAGHMBG_OICPDEBFMIG_OFFSET UNITYSDK_OFFSET(0x1E7B5B10)
#define NOAIAAGHMBG___INIT_OFFSET UNITYSDK_OFFSET(0x92D250)

inline static constexpr unsigned int NOAIAAGHMBG_TypeDefinitionIndex = 9431;

struct alignas(8) NOAIAAGHMBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOAIAAGHMBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NLMGGOCIMPN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLMGGOCIMPN&))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NOAIAAGHMBG OICPDEBFMIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOAIAAGHMBG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_OICPDEBFMIG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NOAIAAGHMBG OICPDEBFMIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOAIAAGHMBG CCPFNEJPEPE)
	{
		return ((::NOAIAAGHMBG(*)(::FlatBuffers::ByteBuffer*, ::NOAIAAGHMBG))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_OICPDEBFMIG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NOAIAAGHMBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOAIAAGHMBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAIAAGHMBG_IGEMJOIFLJN_OFFSET))(this);
	}
};
