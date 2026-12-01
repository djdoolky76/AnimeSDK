#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OCBJHJLOEEO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E78EC40)
#define OCBJHJLOEEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCBJHJLOEEO_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCBJHJLOEEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCBJHJLOEEO_JOOMCMEFBBJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OCBJHJLOEEO_KBPCOKMFKLL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OCBJHJLOEEO_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OCBJHJLOEEO_KNJBOOALHJG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OCBJHJLOEEO_OIBHACMBDCO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OCBJHJLOEEO_OJACHCHHDLB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OCBJHJLOEEO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCBJHJLOEEO_TypeDefinitionIndex = 16377;

struct alignas(4) OCBJHJLOEEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCBJHJLOEEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OIBHACMBDCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_OIBHACMBDCO_OFFSET))(this);
	}

	::System::String* KNJBOOALHJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_KNJBOOALHJG_OFFSET))(this);
	}

	::System::String* OJACHCHHDLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_OJACHCHHDLB_OFFSET))(this);
	}

	/*
	static ::OCBJHJLOEEO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OCBJHJLOEEO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JOOMCMEFBBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_JOOMCMEFBBJ_OFFSET))(this);
	}

	::System::String* KBPCOKMFKLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_KBPCOKMFKLL_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	::OCBJHJLOEEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCBJHJLOEEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KKHMEBOFKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBJHJLOEEO_KKHMEBOFKDM_OFFSET))(this);
	}
};
