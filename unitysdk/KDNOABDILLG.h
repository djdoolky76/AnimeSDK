#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLHPKDMLAJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDNOABDILLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KDNOABDILLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KDNOABDILLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDNOABDILLG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8498A0)
#define KDNOABDILLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8498B0)
#define KDNOABDILLG___INIT_OFFSET UNITYSDK_OFFSET(0x849880)

inline static constexpr unsigned int KDNOABDILLG_TypeDefinitionIndex = 14476;

struct alignas(8) KDNOABDILLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNOABDILLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDNOABDILLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLHPKDMLAJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLHPKDMLAJD&))((::PBYTE)hIl2Cpp + KDNOABDILLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FLHPKDMLAJD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLHPKDMLAJD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KDNOABDILLG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNOABDILLG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNOABDILLG_IGEMJOIFLJN_OFFSET))(this);
	}
};
