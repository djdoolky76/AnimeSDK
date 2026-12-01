#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFMIFNBOGKD_AHOJNMOOKBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFMIFNBOGKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x163741F0)
#define IFMIFNBOGKD_FBFMHMJMBFJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFMIFNBOGKD_FFLMBKKBBLK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IFMIFNBOGKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFMIFNBOGKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFMIFNBOGKD_IDCLJJLLBIA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IFMIFNBOGKD_JBACEJDDNFP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IFMIFNBOGKD_NGBJPJFIODE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IFMIFNBOGKD_NLGIFPDHDAM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IFMIFNBOGKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFMIFNBOGKD_TypeDefinitionIndex = 10720;

struct alignas(4) IFMIFNBOGKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFMIFNBOGKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IFMIFNBOGKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFMIFNBOGKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IFMIFNBOGKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFMIFNBOGKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NGBJPJFIODE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_NGBJPJFIODE_OFFSET))(this);
	}

	::System::String* FBFMHMJMBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_FBFMHMJMBFJ_OFFSET))(this);
	}

	::System::Int32 FFLMBKKBBLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_FFLMBKKBBLK_OFFSET))(this);
	}

	::System::Int32 NLGIFPDHDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_NLGIFPDHDAM_OFFSET))(this);
	}

	::System::String* JBACEJDDNFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_JBACEJDDNFP_OFFSET))(this);
	}

	::System::Int32 AHOJNMOOKBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_AHOJNMOOKBK_OFFSET))(this);
	}

	::System::String* IDCLJJLLBIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIFNBOGKD_IDCLJJLLBIA_OFFSET))(this);
	}
};
