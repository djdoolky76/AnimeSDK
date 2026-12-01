#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MMKFIAMBPGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COCEIGECCHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COCEIGECCHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COCEIGECCHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B730)
#define COCEIGECCHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COCEIGECCHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B720)
#define COCEIGECCHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B770)
#define COCEIGECCHA_JJDKDJLBIDE_1_OFFSET UNITYSDK_OFFSET(0x190B6670)
#define COCEIGECCHA_JJDKDJLBIDE_OFFSET UNITYSDK_OFFSET(0x190B6370)
#define COCEIGECCHA___INIT_OFFSET UNITYSDK_OFFSET(0x86B700)

inline static constexpr unsigned int COCEIGECCHA_TypeDefinitionIndex = 14331;

struct alignas(8) COCEIGECCHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCEIGECCHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCEIGECCHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::COCEIGECCHA JJDKDJLBIDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COCEIGECCHA CCPFNEJPEPE)
	{
		return ((::COCEIGECCHA(*)(::FlatBuffers::ByteBuffer*, ::COCEIGECCHA))((::PBYTE)hIl2Cpp + COCEIGECCHA_JJDKDJLBIDE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MMKFIAMBPGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMKFIAMBPGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + COCEIGECCHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MMKFIAMBPGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMKFIAMBPGH&))((::PBYTE)hIl2Cpp + COCEIGECCHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COCEIGECCHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::COCEIGECCHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COCEIGECCHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCEIGECCHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCEIGECCHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::COCEIGECCHA JJDKDJLBIDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COCEIGECCHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCEIGECCHA_JJDKDJLBIDE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
