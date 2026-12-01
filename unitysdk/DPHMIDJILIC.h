#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKMKHKEBBML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPHMIDJILIC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPHMIDJILIC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPHMIDJILIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F7B0)
#define DPHMIDJILIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPHMIDJILIC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F7A0)
#define DPHMIDJILIC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F7F0)
#define DPHMIDJILIC_KKIGCCOMDIP_1_OFFSET UNITYSDK_OFFSET(0x1861E230)
#define DPHMIDJILIC_KKIGCCOMDIP_OFFSET UNITYSDK_OFFSET(0x1861E1C0)
#define DPHMIDJILIC___INIT_OFFSET UNITYSDK_OFFSET(0x84F780)

inline static constexpr unsigned int DPHMIDJILIC_TypeDefinitionIndex = 17039;

struct alignas(8) DPHMIDJILIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHMIDJILIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHMIDJILIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKMKHKEBBML& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKMKHKEBBML&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPHMIDJILIC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DPHMIDJILIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHMIDJILIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHMIDJILIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPHMIDJILIC KKIGCCOMDIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHMIDJILIC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHMIDJILIC_KKIGCCOMDIP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKMKHKEBBML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKMKHKEBBML&))((::PBYTE)hIl2Cpp + DPHMIDJILIC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHMIDJILIC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DPHMIDJILIC KKIGCCOMDIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPHMIDJILIC CCPFNEJPEPE)
	{
		return ((::DPHMIDJILIC(*)(::FlatBuffers::ByteBuffer*, ::DPHMIDJILIC))((::PBYTE)hIl2Cpp + DPHMIDJILIC_KKIGCCOMDIP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHMIDJILIC_IGEMJOIFLJN_OFFSET))(this);
	}
};
