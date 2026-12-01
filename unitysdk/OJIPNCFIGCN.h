#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OJIPNCFIGCN_AJGGICBGBBM_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define OJIPNCFIGCN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB43EA0)
#define OJIPNCFIGCN_BDCAEEIGBBL_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OJIPNCFIGCN_DAJDMBONKFD_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define OJIPNCFIGCN_DIEJPEAJEFN_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define OJIPNCFIGCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJIPNCFIGCN_FPFFJDHAOJD_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define OJIPNCFIGCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJIPNCFIGCN_GMECLCFIGBH_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OJIPNCFIGCN_LCMCFOBHNMH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJIPNCFIGCN_LELJLECDKDI_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define OJIPNCFIGCN_MDJDADCAHCM_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OJIPNCFIGCN_NGKJNGJJOMF_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OJIPNCFIGCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJIPNCFIGCN_TypeDefinitionIndex = 13737;

struct alignas(4) OJIPNCFIGCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJIPNCFIGCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GMECLCFIGBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_GMECLCFIGBH_OFFSET))(this);
	}

	::System::Boolean DIEJPEAJEFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_DIEJPEAJEFN_OFFSET))(this);
	}

	::System::Boolean DAJDMBONKFD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_DAJDMBONKFD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FPFFJDHAOJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_FPFFJDHAOJD_OFFSET))(this);
	}

	::System::Boolean LELJLECDKDI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_LELJLECDKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BDCAEEIGBBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_BDCAEEIGBBL_OFFSET))(this);
	}

	::System::Boolean NGKJNGJJOMF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_NGKJNGJJOMF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MDJDADCAHCM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_MDJDADCAHCM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AJGGICBGBBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_AJGGICBGBBM_OFFSET))(this);
	}

	::System::Int32 LCMCFOBHNMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_LCMCFOBHNMH_OFFSET))(this);
	}

	/*
	static ::OJIPNCFIGCN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OJIPNCFIGCN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OJIPNCFIGCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJIPNCFIGCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJIPNCFIGCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
