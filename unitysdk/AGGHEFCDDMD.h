#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AGGHEFCDDMD_AEFIMCNMMEF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGGHEFCDDMD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CD3B30)
#define AGGHEFCDDMD_BHGFMOJNGLB_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define AGGHEFCDDMD_DHCMEADCEDA_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define AGGHEFCDDMD_EFDLBJFKECE_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define AGGHEFCDDMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGGHEFCDDMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGGHEFCDDMD_GHKIFLOFLMF_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define AGGHEFCDDMD_GLKMOMOFGDF_OFFSET UNITYSDK_OFFSET(0x813940)
#define AGGHEFCDDMD_IHMKHMBAGNH_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define AGGHEFCDDMD_KCCDIALIPHJ_OFFSET UNITYSDK_OFFSET(0x79C060)
#define AGGHEFCDDMD_KCLJBFPIFOM_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define AGGHEFCDDMD_KGNJDCKFIND_OFFSET UNITYSDK_OFFSET(0x7AB030)
#define AGGHEFCDDMD_KIDIIDGKOOK_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define AGGHEFCDDMD_MMIKBAFNJNJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AGGHEFCDDMD_NBMAHFLIIJG_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define AGGHEFCDDMD_NMDCDAEOLBM_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define AGGHEFCDDMD_NOIPBOKKLPK_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define AGGHEFCDDMD_PMFLJMMGHKK_OFFSET UNITYSDK_OFFSET(0x7AAFB0)
#define AGGHEFCDDMD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGGHEFCDDMD_TypeDefinitionIndex = 16306;

struct alignas(4) AGGHEFCDDMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGHEFCDDMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IHMKHMBAGNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_IHMKHMBAGNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AGGHEFCDDMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGGHEFCDDMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NBMAHFLIIJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_NBMAHFLIIJG_OFFSET))(this);
	}

	::System::Boolean BHGFMOJNGLB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_BHGFMOJNGLB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Single GHKIFLOFLMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_GHKIFLOFLMF_OFFSET))(this);
	}

	/*
	static ::AGGHEFCDDMD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGGHEFCDDMD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PMFLJMMGHKK(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_PMFLJMMGHKK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEFIMCNMMEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_AEFIMCNMMEF_OFFSET))(this);
	}

	::System::Boolean KGNJDCKFIND(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_KGNJDCKFIND_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Single GLKMOMOFGDF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_GLKMOMOFGDF_OFFSET))(this);
	}

	::System::Int32 KCCDIALIPHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_KCCDIALIPHJ_OFFSET))(this);
	}

	::System::Int32 MMIKBAFNJNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_MMIKBAFNJNJ_OFFSET))(this);
	}

	::System::Int32 KIDIIDGKOOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_KIDIIDGKOOK_OFFSET))(this);
	}

	::System::Int32 EFDLBJFKECE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_EFDLBJFKECE_OFFSET))(this);
	}

	::System::Int32 KCLJBFPIFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_KCLJBFPIFOM_OFFSET))(this);
	}

	::System::Boolean DHCMEADCEDA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_DHCMEADCEDA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NMDCDAEOLBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_NMDCDAEOLBM_OFFSET))(this);
	}

	::System::Int32 NOIPBOKKLPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGHEFCDDMD_NOIPBOKKLPK_OFFSET))(this);
	}
};
