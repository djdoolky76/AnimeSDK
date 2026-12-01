#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDOLIKKDNLH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188E33D0)
#define GDOLIKKDNLH_APHJJDNPANF_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define GDOLIKKDNLH_BADFOJONFLE_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define GDOLIKKDNLH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDOLIKKDNLH_CPLAGMDNOIH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GDOLIKKDNLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDOLIKKDNLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDOLIKKDNLH_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define GDOLIKKDNLH_ICJHJCPKJJK_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define GDOLIKKDNLH_JNKPOAHAIAJ_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define GDOLIKKDNLH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GDOLIKKDNLH_LLOBPPGDAOJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GDOLIKKDNLH_LPKPGMACKAP_OFFSET UNITYSDK_OFFSET(0x79C190)
#define GDOLIKKDNLH_ODNMLAOJOHH_OFFSET UNITYSDK_OFFSET(0x79B690)
#define GDOLIKKDNLH_PCDEEBBMANC_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define GDOLIKKDNLH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDOLIKKDNLH_TypeDefinitionIndex = 11227;

struct alignas(4) GDOLIKKDNLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOLIKKDNLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PCDEEBBMANC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_PCDEEBBMANC_OFFSET))(this);
	}

	::System::String* APHJJDNPANF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_APHJJDNPANF_OFFSET))(this);
	}

	/*
	::GDOLIKKDNLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDOLIKKDNLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ICJHJCPKJJK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_ICJHJCPKJJK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CPLAGMDNOIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_CPLAGMDNOIH_OFFSET))(this);
	}

	::System::Int32 BADFOJONFLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_BADFOJONFLE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LPKPGMACKAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_LPKPGMACKAP_OFFSET))(this);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_HCAJHMHNIEM_OFFSET))(this);
	}

	::System::Boolean JNKPOAHAIAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_JNKPOAHAIAJ_OFFSET))(this);
	}

	::System::Boolean ODNMLAOJOHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_ODNMLAOJOHH_OFFSET))(this);
	}

	::System::Int32 LLOBPPGDAOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_LLOBPPGDAOJ_OFFSET))(this);
	}

	/*
	static ::GDOLIKKDNLH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDOLIKKDNLH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDOLIKKDNLH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
