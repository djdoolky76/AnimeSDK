#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJMNGNOEIBP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPDMKGACGDE_DMDPGIJDAKF_1_OFFSET UNITYSDK_OFFSET(0x16B4CB00)
#define EPDMKGACGDE_DMDPGIJDAKF_OFFSET UNITYSDK_OFFSET(0x16B4CA90)
#define EPDMKGACGDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EPDMKGACGDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPDMKGACGDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FE50)
#define EPDMKGACGDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPDMKGACGDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FE40)
#define EPDMKGACGDE___INIT_OFFSET UNITYSDK_OFFSET(0x80FE20)

inline static constexpr unsigned int EPDMKGACGDE_TypeDefinitionIndex = 14611;

struct alignas(8) EPDMKGACGDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDMKGACGDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPDMKGACGDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EPDMKGACGDE DMDPGIJDAKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPDMKGACGDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPDMKGACGDE_DMDPGIJDAKF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HJMNGNOEIBP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJMNGNOEIBP&))((::PBYTE)hIl2Cpp + EPDMKGACGDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDMKGACGDE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EPDMKGACGDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPDMKGACGDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPDMKGACGDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EPDMKGACGDE DMDPGIJDAKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPDMKGACGDE CCPFNEJPEPE)
	{
		return ((::EPDMKGACGDE(*)(::FlatBuffers::ByteBuffer*, ::EPDMKGACGDE))((::PBYTE)hIl2Cpp + EPDMKGACGDE_DMDPGIJDAKF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDMKGACGDE_ELHEGLOJKPK_OFFSET))(this);
	}
};
