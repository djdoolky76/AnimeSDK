#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILJCMHFOKBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLKALCDKFBJ_DPKHLNIGCLG_1_OFFSET UNITYSDK_OFFSET(0x1BB99310)
#define OLKALCDKFBJ_DPKHLNIGCLG_OFFSET UNITYSDK_OFFSET(0x1BB992A0)
#define OLKALCDKFBJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLKALCDKFBJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLKALCDKFBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8876D0)
#define OLKALCDKFBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLKALCDKFBJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887710)
#define OLKALCDKFBJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8876C0)
#define OLKALCDKFBJ___INIT_OFFSET UNITYSDK_OFFSET(0x8876A0)

inline static constexpr unsigned int OLKALCDKFBJ_TypeDefinitionIndex = 17560;

struct alignas(8) OLKALCDKFBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLKALCDKFBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILJCMHFOKBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILJCMHFOKBC&))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OLKALCDKFBJ DPKHLNIGCLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLKALCDKFBJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_DPKHLNIGCLG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OLKALCDKFBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLKALCDKFBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ILJCMHFOKBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILJCMHFOKBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OLKALCDKFBJ DPKHLNIGCLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLKALCDKFBJ CCPFNEJPEPE)
	{
		return ((::OLKALCDKFBJ(*)(::FlatBuffers::ByteBuffer*, ::OLKALCDKFBJ))((::PBYTE)hIl2Cpp + OLKALCDKFBJ_DPKHLNIGCLG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
