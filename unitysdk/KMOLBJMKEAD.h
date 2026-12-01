#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIFBFGMFLLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMOLBJMKEAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KMOLBJMKEAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KMOLBJMKEAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857320)
#define KMOLBJMKEAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMOLBJMKEAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857310)
#define KMOLBJMKEAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857300)
#define KMOLBJMKEAD_NCJGPMPMNAJ_1_OFFSET UNITYSDK_OFFSET(0x18C310C0)
#define KMOLBJMKEAD_NCJGPMPMNAJ_OFFSET UNITYSDK_OFFSET(0x18C30DC0)
#define KMOLBJMKEAD___INIT_OFFSET UNITYSDK_OFFSET(0x8572E0)

inline static constexpr unsigned int KMOLBJMKEAD_TypeDefinitionIndex = 16025;

struct alignas(8) KMOLBJMKEAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMOLBJMKEAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KMOLBJMKEAD NCJGPMPMNAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KMOLBJMKEAD CCPFNEJPEPE)
	{
		return ((::KMOLBJMKEAD(*)(::FlatBuffers::ByteBuffer*, ::KMOLBJMKEAD))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_NCJGPMPMNAJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CIFBFGMFLLP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIFBFGMFLLP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIFBFGMFLLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIFBFGMFLLP&))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KMOLBJMKEAD NCJGPMPMNAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMOLBJMKEAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_NCJGPMPMNAJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KMOLBJMKEAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMOLBJMKEAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMOLBJMKEAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
