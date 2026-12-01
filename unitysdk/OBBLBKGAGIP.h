#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CEDANOKABOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBBLBKGAGIP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OBBLBKGAGIP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBBLBKGAGIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBBLBKGAGIP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935860)
#define OBBLBKGAGIP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935870)
#define OBBLBKGAGIP___INIT_OFFSET UNITYSDK_OFFSET(0x935840)

inline static constexpr unsigned int OBBLBKGAGIP_TypeDefinitionIndex = 12815;

struct alignas(8) OBBLBKGAGIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLBKGAGIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBLBKGAGIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CEDANOKABOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CEDANOKABOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + OBBLBKGAGIP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLBKGAGIP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CEDANOKABOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CEDANOKABOK&))((::PBYTE)hIl2Cpp + OBBLBKGAGIP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLBKGAGIP_ELHEGLOJKPK_OFFSET))(this);
	}
};
