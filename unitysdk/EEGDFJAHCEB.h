#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EEGDFJAHCEB_AMLDDOLBBDL_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define EEGDFJAHCEB_APPIMKIFIIM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EEGDFJAHCEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EEGDFJAHCEB_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EEGDFJAHCEB_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EEGDFJAHCEB_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EEGDFJAHCEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EEGDFJAHCEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EEGDFJAHCEB_IOJPOGINDLH_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define EEGDFJAHCEB_KLKEPABKHAD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EEGDFJAHCEB_NDNKHCJEHLD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define EEGDFJAHCEB_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EEGDFJAHCEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EEGDFJAHCEB_TypeDefinitionIndex = 15890;

struct alignas(4) EEGDFJAHCEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEGDFJAHCEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Boolean AMLDDOLBBDL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_AMLDDOLBBDL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NDNKHCJEHLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_NDNKHCJEHLD_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::String* KLKEPABKHAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_KLKEPABKHAD_OFFSET))(this);
	}

	/*
	::EEGDFJAHCEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEGDFJAHCEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_PEICHBOPOKP_OFFSET))(this);
	}

	::System::String* APPIMKIFIIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_APPIMKIFIIM_OFFSET))(this);
	}

	::System::Int32 IOJPOGINDLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_IOJPOGINDLH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGDFJAHCEB_BHPEICEOEGE_OFFSET))(this);
	}
};
