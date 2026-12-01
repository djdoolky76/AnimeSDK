#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MBKNJDEADKI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBKNJDEADKI_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MBKNJDEADKI_DGHNLPGKBIM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MBKNJDEADKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBKNJDEADKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBKNJDEADKI_HKDNPKENOLL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MBKNJDEADKI_JAGAMMAAKON_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MBKNJDEADKI_JCPPAIEEIGJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define MBKNJDEADKI_LMLAGLKDPDB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MBKNJDEADKI_PDPMONPIJAG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MBKNJDEADKI_PHPBMGCHFDK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MBKNJDEADKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBKNJDEADKI_TypeDefinitionIndex = 12343;

struct alignas(4) MBKNJDEADKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBKNJDEADKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JAGAMMAAKON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_JAGAMMAAKON_OFFSET))(this);
	}

	/*
	::MBKNJDEADKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBKNJDEADKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBKNJDEADKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HKDNPKENOLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_HKDNPKENOLL_OFFSET))(this);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::Int32 DGHNLPGKBIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_DGHNLPGKBIM_OFFSET))(this);
	}

	::System::Int32 PHPBMGCHFDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_PHPBMGCHFDK_OFFSET))(this);
	}

	::System::Int32 JCPPAIEEIGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_JCPPAIEEIGJ_OFFSET))(this);
	}

	::System::Int32 LMLAGLKDPDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_LMLAGLKDPDB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PDPMONPIJAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBKNJDEADKI_PDPMONPIJAG_OFFSET))(this);
	}
};
