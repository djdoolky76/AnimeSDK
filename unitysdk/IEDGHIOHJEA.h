#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCEKJLKKGGJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEDGHIOHJEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IEDGHIOHJEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEDGHIOHJEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8293D0)
#define IEDGHIOHJEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEDGHIOHJEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829410)
#define IEDGHIOHJEA_ONMPOJEPDFE_1_OFFSET UNITYSDK_OFFSET(0x176FF3D0)
#define IEDGHIOHJEA_ONMPOJEPDFE_OFFSET UNITYSDK_OFFSET(0x176FF330)
#define IEDGHIOHJEA___INIT_OFFSET UNITYSDK_OFFSET(0x8293B0)

inline static constexpr unsigned int IEDGHIOHJEA_TypeDefinitionIndex = 11337;

struct alignas(8) IEDGHIOHJEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEDGHIOHJEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IEDGHIOHJEA ONMPOJEPDFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEDGHIOHJEA CCPFNEJPEPE)
	{
		return ((::IEDGHIOHJEA(*)(::FlatBuffers::ByteBuffer*, ::IEDGHIOHJEA))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_ONMPOJEPDFE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IEDGHIOHJEA ONMPOJEPDFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEDGHIOHJEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_ONMPOJEPDFE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IEDGHIOHJEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEDGHIOHJEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCEKJLKKGGJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCEKJLKKGGJ&))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDGHIOHJEA_ELHEGLOJKPK_OFFSET))(this);
	}
};
