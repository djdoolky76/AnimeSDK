#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AICAKDKOLEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOGKDOLGBAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LOGKDOLGBAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOGKDOLGBAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x853580)
#define LOGKDOLGBAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOGKDOLGBAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8535C0)
#define LOGKDOLGBAM_IHHODGHEPGJ_1_OFFSET UNITYSDK_OFFSET(0x1892AE30)
#define LOGKDOLGBAM_IHHODGHEPGJ_OFFSET UNITYSDK_OFFSET(0x1892ADC0)
#define LOGKDOLGBAM___INIT_OFFSET UNITYSDK_OFFSET(0x853560)

inline static constexpr unsigned int LOGKDOLGBAM_TypeDefinitionIndex = 12816;

struct alignas(8) LOGKDOLGBAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOGKDOLGBAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LOGKDOLGBAM IHHODGHEPGJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOGKDOLGBAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_IHHODGHEPGJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AICAKDKOLEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AICAKDKOLEI&))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LOGKDOLGBAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOGKDOLGBAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LOGKDOLGBAM IHHODGHEPGJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOGKDOLGBAM CCPFNEJPEPE)
	{
		return ((::LOGKDOLGBAM(*)(::FlatBuffers::ByteBuffer*, ::LOGKDOLGBAM))((::PBYTE)hIl2Cpp + LOGKDOLGBAM_IHHODGHEPGJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
