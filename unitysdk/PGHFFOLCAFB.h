#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBLKMBLBAME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGHFFOLCAFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGHFFOLCAFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGHFFOLCAFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGHFFOLCAFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94EEA0)
#define PGHFFOLCAFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EE90)
#define PGHFFOLCAFB___INIT_OFFSET UNITYSDK_OFFSET(0x94EE70)

inline static constexpr unsigned int PGHFFOLCAFB_TypeDefinitionIndex = 9893;

struct alignas(8) PGHFFOLCAFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHFFOLCAFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGHFFOLCAFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHFFOLCAFB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GBLKMBLBAME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBLKMBLBAME&))((::PBYTE)hIl2Cpp + PGHFFOLCAFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHFFOLCAFB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GBLKMBLBAME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBLKMBLBAME&, ::System::Int32&))((::PBYTE)hIl2Cpp + PGHFFOLCAFB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
