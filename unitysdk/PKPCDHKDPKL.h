#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPDCOMNBBDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKPCDHKDPKL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKPCDHKDPKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKPCDHKDPKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935F60)
#define PKPCDHKDPKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKPCDHKDPKL_HEMEFLEDKIL_1_OFFSET UNITYSDK_OFFSET(0x1EB4F570)
#define PKPCDHKDPKL_HEMEFLEDKIL_OFFSET UNITYSDK_OFFSET(0x1EB4F510)
#define PKPCDHKDPKL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935F40)
#define PKPCDHKDPKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935F50)
#define PKPCDHKDPKL___INIT_OFFSET UNITYSDK_OFFSET(0x935F20)

inline static constexpr unsigned int PKPCDHKDPKL_TypeDefinitionIndex = 9454;

struct alignas(8) PKPCDHKDPKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKPCDHKDPKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPDCOMNBBDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPDCOMNBBDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPDCOMNBBDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPDCOMNBBDN&))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PKPCDHKDPKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKPCDHKDPKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKPCDHKDPKL HEMEFLEDKIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKPCDHKDPKL CCPFNEJPEPE)
	{
		return ((::PKPCDHKDPKL(*)(::FlatBuffers::ByteBuffer*, ::PKPCDHKDPKL))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_HEMEFLEDKIL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PKPCDHKDPKL HEMEFLEDKIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKPCDHKDPKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKPCDHKDPKL_HEMEFLEDKIL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
