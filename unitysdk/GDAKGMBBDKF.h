#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEFPHJJMEPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDAKGMBBDKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDAKGMBBDKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDAKGMBBDKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDAKGMBBDKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC240)
#define GDAKGMBBDKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC230)
#define GDAKGMBBDKF___INIT_OFFSET UNITYSDK_OFFSET(0x7AC210)

inline static constexpr unsigned int GDAKGMBBDKF_TypeDefinitionIndex = 14208;

struct alignas(8) GDAKGMBBDKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAKGMBBDKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDAKGMBBDKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEFPHJJMEPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEFPHJJMEPE&))((::PBYTE)hIl2Cpp + GDAKGMBBDKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAKGMBBDKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PEFPHJJMEPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEFPHJJMEPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDAKGMBBDKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAKGMBBDKF_ELHEGLOJKPK_OFFSET))(this);
	}
};
