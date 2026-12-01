#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KOIPLNPHFBH_ABGMCOAPEGB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KOIPLNPHFBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB71380)
#define KOIPLNPHFBH_CGPNEJJEDKE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KOIPLNPHFBH_CMMDIPOPOGE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KOIPLNPHFBH_EJMFHMFABDN_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define KOIPLNPHFBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KOIPLNPHFBH_FNGBAHPGEEB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KOIPLNPHFBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOIPLNPHFBH_MGGOALBBKKF_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KOIPLNPHFBH_NBOGGHFFHAJ_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define KOIPLNPHFBH_PFNCDOHEFIL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KOIPLNPHFBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KOIPLNPHFBH_TypeDefinitionIndex = 14961;

struct alignas(4) KOIPLNPHFBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOIPLNPHFBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EJMFHMFABDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_EJMFHMFABDN_OFFSET))(this);
	}

	::System::Int32 FNGBAHPGEEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_FNGBAHPGEEB_OFFSET))(this);
	}

	/*
	static ::KOIPLNPHFBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KOIPLNPHFBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PFNCDOHEFIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_PFNCDOHEFIL_OFFSET))(this);
	}

	/*
	::KOIPLNPHFBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOIPLNPHFBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NBOGGHFFHAJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_NBOGGHFFHAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CMMDIPOPOGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_CMMDIPOPOGE_OFFSET))(this);
	}

	::System::Int32 CGPNEJJEDKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_CGPNEJJEDKE_OFFSET))(this);
	}

	::System::Int32 ABGMCOAPEGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_ABGMCOAPEGB_OFFSET))(this);
	}

	::System::String* MGGOALBBKKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIPLNPHFBH_MGGOALBBKKF_OFFSET))(this);
	}
};
