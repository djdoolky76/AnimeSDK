#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LOOECPFNNGF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17462FE0)
#define LOOECPFNNGF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LOOECPFNNGF_CMELNIJGGDK_OFFSET UNITYSDK_OFFSET(0x796540)
#define LOOECPFNNGF_DHPJLKHFEHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LOOECPFNNGF_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define LOOECPFNNGF_ELHJHFIILFL_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define LOOECPFNNGF_FCEALEBGLCB_OFFSET UNITYSDK_OFFSET(0x7D2780)
#define LOOECPFNNGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LOOECPFNNGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOOECPFNNGF_GOMHGDPCIPO_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LOOECPFNNGF_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LOOECPFNNGF_IJCBKABMAAI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LOOECPFNNGF_IMAGECNDJCG_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define LOOECPFNNGF_JAPKDDHHKKP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LOOECPFNNGF_JKJONNPAPCH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LOOECPFNNGF_JMHKHMDAKJN_OFFSET UNITYSDK_OFFSET(0x796130)
#define LOOECPFNNGF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LOOECPFNNGF_LLENMALNKDK_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define LOOECPFNNGF_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LOOECPFNNGF_OJDCCHJGIML_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LOOECPFNNGF_OJOLBPNGBCE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LOOECPFNNGF_ONGANALEFNP_OFFSET UNITYSDK_OFFSET(0x79C140)
#define LOOECPFNNGF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LOOECPFNNGF_TypeDefinitionIndex = 13503;

struct alignas(4) LOOECPFNNGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOOECPFNNGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IMAGECNDJCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_IMAGECNDJCG_OFFSET))(this);
	}

	::System::Int32 ONGANALEFNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_ONGANALEFNP_OFFSET))(this);
	}

	/*
	::LOOECPFNNGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOOECPFNNGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOOECPFNNGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHJHFIILFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_ELHJHFIILFL_OFFSET))(this);
	}

	::System::Int32 IJCBKABMAAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_IJCBKABMAAI_OFFSET))(this);
	}

	::System::Int32 JMHKHMDAKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_JMHKHMDAKJN_OFFSET))(this);
	}

	::System::UInt64 FCEALEBGLCB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_FCEALEBGLCB_OFFSET))(this);
	}

	/*
	static ::LOOECPFNNGF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LOOECPFNNGF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LOOECPFNNGF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_NPOLFNPKILE_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 DHPJLKHFEHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_DHPJLKHFEHF_OFFSET))(this);
	}

	::System::Boolean LLENMALNKDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LOOECPFNNGF_LLENMALNKDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OJOLBPNGBCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_OJOLBPNGBCE_OFFSET))(this);
	}

	::System::String* CMELNIJGGDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_CMELNIJGGDK_OFFSET))(this);
	}

	::System::Int32 JKJONNPAPCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_JKJONNPAPCH_OFFSET))(this);
	}

	::System::Int32 GOMHGDPCIPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_GOMHGDPCIPO_OFFSET))(this);
	}

	::System::Int32 JAPKDDHHKKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_JAPKDDHHKKP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OJDCCHJGIML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_OJDCCHJGIML_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOECPFNNGF_DPCNHOEHALO_OFFSET))(this);
	}
};
