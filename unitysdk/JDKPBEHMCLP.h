#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JDKPBEHMCLP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CBA03A0)
#define JDKPBEHMCLP_APAGIKHHMKM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JDKPBEHMCLP_ENIGFKCPHCO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JDKPBEHMCLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JDKPBEHMCLP_GABILAAAPJC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JDKPBEHMCLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDKPBEHMCLP_GKHDELFJPGI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JDKPBEHMCLP_KDAOHFDABGJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JDKPBEHMCLP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JDKPBEHMCLP_TypeDefinitionIndex = 9628;

struct alignas(4) JDKPBEHMCLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDKPBEHMCLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GKHDELFJPGI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_GKHDELFJPGI_OFFSET))(this);
	}

	/*
	::JDKPBEHMCLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDKPBEHMCLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* APAGIKHHMKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_APAGIKHHMKM_OFFSET))(this);
	}

	::System::Int32 GABILAAAPJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_GABILAAAPJC_OFFSET))(this);
	}

	::System::Int32 ENIGFKCPHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_ENIGFKCPHCO_OFFSET))(this);
	}

	::System::Int32 KDAOHFDABGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_KDAOHFDABGJ_OFFSET))(this);
	}

	/*
	static ::JDKPBEHMCLP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JDKPBEHMCLP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JDKPBEHMCLP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
