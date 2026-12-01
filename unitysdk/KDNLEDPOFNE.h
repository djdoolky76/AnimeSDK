#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KDNLEDPOFNE_AEHOKOFACDP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KDNLEDPOFNE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16384F30)
#define KDNLEDPOFNE_APIFALJPIHO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KDNLEDPOFNE_CPBHBKCBIOP_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define KDNLEDPOFNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KDNLEDPOFNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDNLEDPOFNE_IIDILNDODGI_OFFSET UNITYSDK_OFFSET(0x7FB3F0)
#define KDNLEDPOFNE_JKDHHKJFKKJ_OFFSET UNITYSDK_OFFSET(0x7A9920)
#define KDNLEDPOFNE_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KDNLEDPOFNE_OGEBCPIHLLE_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define KDNLEDPOFNE_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KDNLEDPOFNE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KDNLEDPOFNE_TypeDefinitionIndex = 9311;

struct alignas(4) KDNLEDPOFNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDNLEDPOFNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IIDILNDODGI(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_IIDILNDODGI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEHOKOFACDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_AEHOKOFACDP_OFFSET))(this);
	}

	/*
	static ::KDNLEDPOFNE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KDNLEDPOFNE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JKDHHKJFKKJ(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_JKDHHKJFKKJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::Int32 CPBHBKCBIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_CPBHBKCBIOP_OFFSET))(this);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_NLFLNGALDMJ_OFFSET))(this);
	}

	::System::Int32 OGEBCPIHLLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_OGEBCPIHLLE_OFFSET))(this);
	}

	::System::Int32 APIFALJPIHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_APIFALJPIHO_OFFSET))(this);
	}

	/*
	::KDNLEDPOFNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDNLEDPOFNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDNLEDPOFNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
