#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOILCNBLGAK_AFFFKNAOJBD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOILCNBLGAK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1742F250)
#define HOILCNBLGAK_BJGODCPJBDF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HOILCNBLGAK_BLMHIKFLLBJ_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define HOILCNBLGAK_CHPMGMKEAJO_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HOILCNBLGAK_CMLAJPGLAAJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HOILCNBLGAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOILCNBLGAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOILCNBLGAK_GHACOLHPDNH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HOILCNBLGAK_KJPDJLKIMLC_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define HOILCNBLGAK_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define HOILCNBLGAK_MCJGCMIPAEH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HOILCNBLGAK_MMNLBEOGAEK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HOILCNBLGAK_OOFMEEGFECE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HOILCNBLGAK_PBGDDMPENBB_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define HOILCNBLGAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOILCNBLGAK_TypeDefinitionIndex = 10737;

struct alignas(4) HOILCNBLGAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOILCNBLGAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BJGODCPJBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_BJGODCPJBDF_OFFSET))(this);
	}

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_LPMKFODCIOP_OFFSET))(this);
	}

	/*
	static ::HOILCNBLGAK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOILCNBLGAK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOILCNBLGAK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KJPDJLKIMLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_KJPDJLKIMLC_OFFSET))(this);
	}

	::System::String* MCJGCMIPAEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_MCJGCMIPAEH_OFFSET))(this);
	}

	::System::Int32 CHPMGMKEAJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_CHPMGMKEAJO_OFFSET))(this);
	}

	::System::String* CMLAJPGLAAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_CMLAJPGLAAJ_OFFSET))(this);
	}

	::System::String* PBGDDMPENBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_PBGDDMPENBB_OFFSET))(this);
	}

	::System::String* MMNLBEOGAEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_MMNLBEOGAEK_OFFSET))(this);
	}

	/*
	::HOILCNBLGAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOILCNBLGAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOILCNBLGAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GHACOLHPDNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_GHACOLHPDNH_OFFSET))(this);
	}

	::System::String* OOFMEEGFECE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_OOFMEEGFECE_OFFSET))(this);
	}

	::System::Int32 AFFFKNAOJBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_AFFFKNAOJBD_OFFSET))(this);
	}

	::System::String* BLMHIKFLLBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILCNBLGAK_BLMHIKFLLBJ_OFFSET))(this);
	}
};
