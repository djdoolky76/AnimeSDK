#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDCOOAIHLGK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158B0A10)
#define IDCOOAIHLGK_BPFEHBJNKNI_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IDCOOAIHLGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDCOOAIHLGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDCOOAIHLGK_HALJPIBGJKB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IDCOOAIHLGK_HCLAKCGFMEE_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define IDCOOAIHLGK_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IDCOOAIHLGK_KNKIPCLHBNO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IDCOOAIHLGK_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IDCOOAIHLGK_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDCOOAIHLGK_NKDHEJHMHFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IDCOOAIHLGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDCOOAIHLGK_TypeDefinitionIndex = 9999;

struct alignas(4) IDCOOAIHLGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDCOOAIHLGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NKDHEJHMHFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_NKDHEJHMHFO_OFFSET))(this);
	}

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_KJCODHAJAGF_OFFSET))(this);
	}

	::System::Int32 HALJPIBGJKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_HALJPIBGJKB_OFFSET))(this);
	}

	/*
	::IDCOOAIHLGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDCOOAIHLGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_NJOCNIONHIE_OFFSET))(this);
	}

	::System::Boolean HCLAKCGFMEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_HCLAKCGFMEE_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_MMDJBEMIPDJ_OFFSET))(this);
	}

	/*
	static ::IDCOOAIHLGK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDCOOAIHLGK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BPFEHBJNKNI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_BPFEHBJNKNI_OFFSET))(this);
	}

	::System::Int32 KNKIPCLHBNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCOOAIHLGK_KNKIPCLHBNO_OFFSET))(this);
	}
};
