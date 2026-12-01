#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EOMOFIPLNCI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B4C530)
#define EOMOFIPLNCI_CJCANEBHFPE_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define EOMOFIPLNCI_EBGPJNANMOB_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define EOMOFIPLNCI_EDMKIMKNOBI_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define EOMOFIPLNCI_EDPBKNPMHMJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EOMOFIPLNCI_EEEDPACOEEE_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define EOMOFIPLNCI_EFOBFFJBAKN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOMOFIPLNCI_FJKNEKHANCF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EOMOFIPLNCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOMOFIPLNCI_FPMBCCMGDAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EOMOFIPLNCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOMOFIPLNCI_GHHHJPDPMFE_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define EOMOFIPLNCI_LAALMNHEPJI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EOMOFIPLNCI_NJEFJHADKDB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EOMOFIPLNCI_OFKDFBNGDIJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define EOMOFIPLNCI_PFMNHNLLFMH_OFFSET UNITYSDK_OFFSET(0x79F610)
#define EOMOFIPLNCI_PLDCAJHFFAG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define EOMOFIPLNCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOMOFIPLNCI_TypeDefinitionIndex = 15744;

struct alignas(4) EOMOFIPLNCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOMOFIPLNCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FPMBCCMGDAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_FPMBCCMGDAG_OFFSET))(this);
	}

	::System::Int32 NJEFJHADKDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_NJEFJHADKDB_OFFSET))(this);
	}

	::System::Int32 PFMNHNLLFMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_PFMNHNLLFMH_OFFSET))(this);
	}

	::System::Int32 OFKDFBNGDIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_OFKDFBNGDIJ_OFFSET))(this);
	}

	::System::String* EBGPJNANMOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_EBGPJNANMOB_OFFSET))(this);
	}

	::System::Int32 CJCANEBHFPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_CJCANEBHFPE_OFFSET))(this);
	}

	/*
	::EOMOFIPLNCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOMOFIPLNCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EDMKIMKNOBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_EDMKIMKNOBI_OFFSET))(this);
	}

	::System::String* GHHHJPDPMFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_GHHHJPDPMFE_OFFSET))(this);
	}

	::System::Int32 LAALMNHEPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_LAALMNHEPJI_OFFSET))(this);
	}

	::System::String* EDPBKNPMHMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_EDPBKNPMHMJ_OFFSET))(this);
	}

	::System::Int32 EFOBFFJBAKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_EFOBFFJBAKN_OFFSET))(this);
	}

	::System::Boolean EEEDPACOEEE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_EEEDPACOEEE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FJKNEKHANCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_FJKNEKHANCF_OFFSET))(this);
	}

	::System::Int32 PLDCAJHFFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_PLDCAJHFFAG_OFFSET))(this);
	}

	/*
	static ::EOMOFIPLNCI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EOMOFIPLNCI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EOMOFIPLNCI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
