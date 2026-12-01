#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OPDIJMJNDDP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGKDNEDJKMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BGKDNEDJKMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BGKDNEDJKMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGKDNEDJKMI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895C00)
#define BGKDNEDJKMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895C10)
#define BGKDNEDJKMI___INIT_OFFSET UNITYSDK_OFFSET(0x895BE0)

inline static constexpr unsigned int BGKDNEDJKMI_TypeDefinitionIndex = 11802;

struct alignas(8) BGKDNEDJKMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDNEDJKMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGKDNEDJKMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OPDIJMJNDDP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPDIJMJNDDP&, ::System::Int32&))((::PBYTE)hIl2Cpp + BGKDNEDJKMI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDNEDJKMI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OPDIJMJNDDP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPDIJMJNDDP&))((::PBYTE)hIl2Cpp + BGKDNEDJKMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDNEDJKMI_ELHEGLOJKPK_OFFSET))(this);
	}
};
