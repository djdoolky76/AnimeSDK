#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NHONPMFDIKL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D250B50)
#define NHONPMFDIKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NHONPMFDIKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHONPMFDIKL_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NHONPMFDIKL_JICHLMBIMBG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NHONPMFDIKL_MECAHMECDLF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NHONPMFDIKL_MMKGMHBJDPM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NHONPMFDIKL_OAPBBEKOFGC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NHONPMFDIKL_OEMFLPPKKIN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NHONPMFDIKL_OFOCNGKHPGP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NHONPMFDIKL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NHONPMFDIKL_TypeDefinitionIndex = 9242;

struct alignas(4) NHONPMFDIKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHONPMFDIKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NHONPMFDIKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHONPMFDIKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHONPMFDIKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MECAHMECDLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_MECAHMECDLF_OFFSET))(this);
	}

	::System::Int32 OEMFLPPKKIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_OEMFLPPKKIN_OFFSET))(this);
	}

	/*
	static ::NHONPMFDIKL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NHONPMFDIKL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NHONPMFDIKL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_INFICKIJKJN_OFFSET))(this);
	}

	::System::String* JICHLMBIMBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_JICHLMBIMBG_OFFSET))(this);
	}

	::System::String* MMKGMHBJDPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_MMKGMHBJDPM_OFFSET))(this);
	}

	::System::Int32 OFOCNGKHPGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_OFOCNGKHPGP_OFFSET))(this);
	}

	::System::Int32 OAPBBEKOFGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHONPMFDIKL_OAPBBEKOFGC_OFFSET))(this);
	}
};
