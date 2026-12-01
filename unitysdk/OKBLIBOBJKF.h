#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OKBLIBOBJKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E795950)
#define OKBLIBOBJKF_BHBBLLINCMF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OKBLIBOBJKF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OKBLIBOBJKF_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OKBLIBOBJKF_DKENGPNGFOE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OKBLIBOBJKF_EMJOGBPBABG_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define OKBLIBOBJKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKBLIBOBJKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKBLIBOBJKF_GKAFJODIAPG_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define OKBLIBOBJKF_HENMFFNMOBF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OKBLIBOBJKF_HGKCFOHIOEH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OKBLIBOBJKF_HHKMPPIPDLG_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define OKBLIBOBJKF_IJJMFLEADOE_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define OKBLIBOBJKF_KJAIMIGLCOE_OFFSET UNITYSDK_OFFSET(0x79B690)
#define OKBLIBOBJKF_MGMEFBAJNFP_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define OKBLIBOBJKF_MMCOEADFMLA_OFFSET UNITYSDK_OFFSET(0x79F670)
#define OKBLIBOBJKF_PHALCFLKGLC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define OKBLIBOBJKF_PJCDAMGMHMI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OKBLIBOBJKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKBLIBOBJKF_TypeDefinitionIndex = 16721;

struct alignas(4) OKBLIBOBJKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKBLIBOBJKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHBBLLINCMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_BHBBLLINCMF_OFFSET))(this);
	}

	::System::Int32 HHKMPPIPDLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_HHKMPPIPDLG_OFFSET))(this);
	}

	::System::String* DKENGPNGFOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_DKENGPNGFOE_OFFSET))(this);
	}

	::System::Int32 IJJMFLEADOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_IJJMFLEADOE_OFFSET))(this);
	}

	::System::Boolean MMCOEADFMLA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_MMCOEADFMLA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OKBLIBOBJKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKBLIBOBJKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean KJAIMIGLCOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_KJAIMIGLCOE_OFFSET))(this);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_CFFINOGBNIG_OFFSET))(this);
	}

	/*
	static ::OKBLIBOBJKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OKBLIBOBJKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HENMFFNMOBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_HENMFFNMOBF_OFFSET))(this);
	}

	::System::String* PHALCFLKGLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_PHALCFLKGLC_OFFSET))(this);
	}

	::System::Boolean MGMEFBAJNFP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_MGMEFBAJNFP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean EMJOGBPBABG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_EMJOGBPBABG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GKAFJODIAPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_GKAFJODIAPG_OFFSET))(this);
	}

	::System::Int32 HGKCFOHIOEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_HGKCFOHIOEH_OFFSET))(this);
	}

	::System::Int32 PJCDAMGMHMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBLIBOBJKF_PJCDAMGMHMI_OFFSET))(this);
	}
};
