#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOLBDHCAKPN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDGNPALFBEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDGNPALFBEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDGNPALFBEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C3F0)
#define GDGNPALFBEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDGNPALFBEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C430)
#define GDGNPALFBEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C440)
#define GDGNPALFBEJ_PLOOIDPOCNK_1_OFFSET UNITYSDK_OFFSET(0x177FAEC0)
#define GDGNPALFBEJ_PLOOIDPOCNK_OFFSET UNITYSDK_OFFSET(0x177FAD00)
#define GDGNPALFBEJ___INIT_OFFSET UNITYSDK_OFFSET(0x82C3D0)

inline static constexpr unsigned int GDGNPALFBEJ_TypeDefinitionIndex = 16780;

struct alignas(8) GDGNPALFBEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGNPALFBEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GDGNPALFBEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDGNPALFBEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DOLBDHCAKPN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOLBDHCAKPN&))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GDGNPALFBEJ PLOOIDPOCNK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDGNPALFBEJ CCPFNEJPEPE)
	{
		return ((::GDGNPALFBEJ(*)(::FlatBuffers::ByteBuffer*, ::GDGNPALFBEJ))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_PLOOIDPOCNK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DOLBDHCAKPN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOLBDHCAKPN&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDGNPALFBEJ PLOOIDPOCNK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDGNPALFBEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGNPALFBEJ_PLOOIDPOCNK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
