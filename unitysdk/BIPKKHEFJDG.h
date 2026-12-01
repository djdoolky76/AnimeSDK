#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPPKLLDFMAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIPKKHEFJDG_DIDIICBIJCM_1_OFFSET UNITYSDK_OFFSET(0x1CF7F660)
#define BIPKKHEFJDG_DIDIICBIJCM_OFFSET UNITYSDK_OFFSET(0x1CF7F5C0)
#define BIPKKHEFJDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIPKKHEFJDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIPKKHEFJDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895EF0)
#define BIPKKHEFJDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIPKKHEFJDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895F30)
#define BIPKKHEFJDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895EE0)
#define BIPKKHEFJDG___INIT_OFFSET UNITYSDK_OFFSET(0x895EC0)

inline static constexpr unsigned int BIPKKHEFJDG_TypeDefinitionIndex = 11476;

struct alignas(8) BIPKKHEFJDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIPKKHEFJDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BIPKKHEFJDG DIDIICBIJCM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIPKKHEFJDG CCPFNEJPEPE)
	{
		return ((::BIPKKHEFJDG(*)(::FlatBuffers::ByteBuffer*, ::BIPKKHEFJDG))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_DIDIICBIJCM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BIPKKHEFJDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIPKKHEFJDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BIPKKHEFJDG DIDIICBIJCM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIPKKHEFJDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_DIDIICBIJCM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPPKLLDFMAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPPKLLDFMAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPPKLLDFMAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPPKLLDFMAM&))((::PBYTE)hIl2Cpp + BIPKKHEFJDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
