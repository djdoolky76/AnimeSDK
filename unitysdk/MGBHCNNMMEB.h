#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MGBHCNNMMEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C597C0)
#define MGBHCNNMMEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MGBHCNNMMEB_EBGIGBHBLJG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MGBHCNNMMEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MGBHCNNMMEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGBHCNNMMEB_JEAOHPKMNNO_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define MGBHCNNMMEB_JLHHLIIJEHG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MGBHCNNMMEB_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MGBHCNNMMEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MGBHCNNMMEB_TypeDefinitionIndex = 11643;

struct alignas(4) MGBHCNNMMEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGBHCNNMMEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 EBGIGBHBLJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_EBGIGBHBLJG_OFFSET))(this);
	}

	::System::Boolean JEAOHPKMNNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_JEAOHPKMNNO_OFFSET))(this);
	}

	::System::Int32 JLHHLIIJEHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_JLHHLIIJEHG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MGBHCNNMMEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGBHCNNMMEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MGBHCNNMMEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MGBHCNNMMEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MGBHCNNMMEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
