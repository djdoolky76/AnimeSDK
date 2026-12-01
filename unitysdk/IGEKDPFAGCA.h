#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLKLMNFCIEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGEKDPFAGCA_CAKAJJDAANE_1_OFFSET UNITYSDK_OFFSET(0x18903480)
#define IGEKDPFAGCA_CAKAJJDAANE_OFFSET UNITYSDK_OFFSET(0x18903410)
#define IGEKDPFAGCA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IGEKDPFAGCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IGEKDPFAGCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852410)
#define IGEKDPFAGCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGEKDPFAGCA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852400)
#define IGEKDPFAGCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852450)
#define IGEKDPFAGCA___INIT_OFFSET UNITYSDK_OFFSET(0x8523E0)

inline static constexpr unsigned int IGEKDPFAGCA_TypeDefinitionIndex = 12839;

struct alignas(8) IGEKDPFAGCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGEKDPFAGCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IGEKDPFAGCA CAKAJJDAANE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGEKDPFAGCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_CAKAJJDAANE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BLKLMNFCIEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLKLMNFCIEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IGEKDPFAGCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGEKDPFAGCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IGEKDPFAGCA CAKAJJDAANE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IGEKDPFAGCA CCPFNEJPEPE)
	{
		return ((::IGEKDPFAGCA(*)(::FlatBuffers::ByteBuffer*, ::IGEKDPFAGCA))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_CAKAJJDAANE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BLKLMNFCIEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLKLMNFCIEB&))((::PBYTE)hIl2Cpp + IGEKDPFAGCA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
