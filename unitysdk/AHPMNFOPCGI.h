#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHPMNFOPCGI_ABCBKMHIFKM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AHPMNFOPCGI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17953DF0)
#define AHPMNFOPCGI_BGBDBJLPLMD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AHPMNFOPCGI_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AHPMNFOPCGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHPMNFOPCGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHPMNFOPCGI_GJNHMEOGGPP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AHPMNFOPCGI_HBGPGNLOGDO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AHPMNFOPCGI_HHKDJALFJBN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AHPMNFOPCGI_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AHPMNFOPCGI_OBFOIPBFOFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHPMNFOPCGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHPMNFOPCGI_TypeDefinitionIndex = 10029;

struct alignas(4) AHPMNFOPCGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHPMNFOPCGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ABCBKMHIFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_ABCBKMHIFKM_OFFSET))(this);
	}

	::System::String* GJNHMEOGGPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_GJNHMEOGGPP_OFFSET))(this);
	}

	::System::String* HHKDJALFJBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_HHKDJALFJBN_OFFSET))(this);
	}

	/*
	::AHPMNFOPCGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHPMNFOPCGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HBGPGNLOGDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_HBGPGNLOGDO_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	static ::AHPMNFOPCGI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHPMNFOPCGI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OBFOIPBFOFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_OBFOIPBFOFN_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_EAPEOEIOOPN_OFFSET))(this);
	}

	::System::Int32 BGBDBJLPLMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPMNFOPCGI_BGBDBJLPLMD_OFFSET))(this);
	}
};
