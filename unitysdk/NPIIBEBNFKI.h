#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPIIBEBNFKI_AKDMHPMPKIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NPIIBEBNFKI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA1EF90)
#define NPIIBEBNFKI_CJEFCBFLHCP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NPIIBEBNFKI_DEHLOHPCABB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NPIIBEBNFKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPIIBEBNFKI_FLCODKILHPD_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NPIIBEBNFKI_FPMHENJCLJE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NPIIBEBNFKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPIIBEBNFKI_INNNIAELDGD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPIIBEBNFKI_OBMOOLIIHGC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NPIIBEBNFKI_OIOALAAHLIP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NPIIBEBNFKI_OMHGMGHCDNJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NPIIBEBNFKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPIIBEBNFKI_TypeDefinitionIndex = 15818;

struct alignas(4) NPIIBEBNFKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPIIBEBNFKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FLCODKILHPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_FLCODKILHPD_OFFSET))(this);
	}

	/*
	static ::NPIIBEBNFKI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPIIBEBNFKI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DEHLOHPCABB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_DEHLOHPCABB_OFFSET))(this);
	}

	::System::String* OMHGMGHCDNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_OMHGMGHCDNJ_OFFSET))(this);
	}

	::System::Int32 FPMHENJCLJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_FPMHENJCLJE_OFFSET))(this);
	}

	::System::Int32 INNNIAELDGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_INNNIAELDGD_OFFSET))(this);
	}

	::System::String* OBMOOLIIHGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_OBMOOLIIHGC_OFFSET))(this);
	}

	::System::String* CJEFCBFLHCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_CJEFCBFLHCP_OFFSET))(this);
	}

	::System::String* OIOALAAHLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_OIOALAAHLIP_OFFSET))(this);
	}

	/*
	::NPIIBEBNFKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPIIBEBNFKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AKDMHPMPKIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIIBEBNFKI_AKDMHPMPKIM_OFFSET))(this);
	}
};
