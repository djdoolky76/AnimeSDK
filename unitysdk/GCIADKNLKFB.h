#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GCIADKNLKFB_AKFNIFOGPJO_OFFSET UNITYSDK_OFFSET(0x79F270)
#define GCIADKNLKFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145C2FA0)
#define GCIADKNLKFB_AMMGNLJBNIA_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GCIADKNLKFB_BLDBDJJGMED_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GCIADKNLKFB_CMIDIBDEHEM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GCIADKNLKFB_EBMGPOHBHIK_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define GCIADKNLKFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GCIADKNLKFB_FOHIMIBFOGA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GCIADKNLKFB_GDNIGMJGJCC_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define GCIADKNLKFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCIADKNLKFB_GNDNDDDJNNC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GCIADKNLKFB_JJEIEDDGEOJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define GCIADKNLKFB_JJIBCCBMMHD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GCIADKNLKFB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GCIADKNLKFB_LAAMLFANEOL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GCIADKNLKFB_MGCEGBJKIND_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define GCIADKNLKFB_ODFPIILJODP_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GCIADKNLKFB_OEECOHIEFFA_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define GCIADKNLKFB_OICAPMOIHAF_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define GCIADKNLKFB_OPCFBNOKMMK_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GCIADKNLKFB_PICPDKCCJND_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GCIADKNLKFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GCIADKNLKFB_TypeDefinitionIndex = 13999;

struct alignas(4) GCIADKNLKFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCIADKNLKFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean OICAPMOIHAF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GCIADKNLKFB_OICAPMOIHAF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AKFNIFOGPJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_AKFNIFOGPJO_OFFSET))(this);
	}

	::System::String* CMIDIBDEHEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_CMIDIBDEHEM_OFFSET))(this);
	}

	::System::String* JJEIEDDGEOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_JJEIEDDGEOJ_OFFSET))(this);
	}

	::System::Int32 BLDBDJJGMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_BLDBDJJGMED_OFFSET))(this);
	}

	::System::String* GNDNDDDJNNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_GNDNDDDJNNC_OFFSET))(this);
	}

	::System::String* FOHIMIBFOGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_FOHIMIBFOGA_OFFSET))(this);
	}

	::System::String* AMMGNLJBNIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_AMMGNLJBNIA_OFFSET))(this);
	}

	::System::Int32 OEECOHIEFFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_OEECOHIEFFA_OFFSET))(this);
	}

	::System::String* OPCFBNOKMMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_OPCFBNOKMMK_OFFSET))(this);
	}

	::System::Int32 JJIBCCBMMHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_JJIBCCBMMHD_OFFSET))(this);
	}

	::System::String* GDNIGMJGJCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_GDNIGMJGJCC_OFFSET))(this);
	}

	/*
	static ::GCIADKNLKFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GCIADKNLKFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GCIADKNLKFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GCIADKNLKFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCIADKNLKFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCIADKNLKFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MGCEGBJKIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_MGCEGBJKIND_OFFSET))(this);
	}

	::System::String* EBMGPOHBHIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_EBMGPOHBHIK_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* LAAMLFANEOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_LAAMLFANEOL_OFFSET))(this);
	}

	::System::String* PICPDKCCJND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_PICPDKCCJND_OFFSET))(this);
	}

	::System::String* ODFPIILJODP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIADKNLKFB_ODFPIILJODP_OFFSET))(this);
	}
};
