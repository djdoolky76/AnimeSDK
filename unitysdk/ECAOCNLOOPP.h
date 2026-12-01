#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMNNIOHEFBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECAOCNLOOPP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ECAOCNLOOPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ECAOCNLOOPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECAOCNLOOPP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9D30)
#define ECAOCNLOOPP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9D40)
#define ECAOCNLOOPP___INIT_OFFSET UNITYSDK_OFFSET(0x7B9D10)

inline static constexpr unsigned int ECAOCNLOOPP_TypeDefinitionIndex = 17542;

struct alignas(8) ECAOCNLOOPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAOCNLOOPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECAOCNLOOPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMNNIOHEFBL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNNIOHEFBL&, ::System::Int32&))((::PBYTE)hIl2Cpp + ECAOCNLOOPP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAOCNLOOPP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAOCNLOOPP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMNNIOHEFBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNNIOHEFBL&))((::PBYTE)hIl2Cpp + ECAOCNLOOPP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
