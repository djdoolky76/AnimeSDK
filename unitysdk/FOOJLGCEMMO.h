#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FOOJLGCEMMO_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x796130)
#define FOOJLGCEMMO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x169332A0)
#define FOOJLGCEMMO_AOHLJIANHFD_OFFSET UNITYSDK_OFFSET(0x7AB330)
#define FOOJLGCEMMO_DEBEMINMBLA_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define FOOJLGCEMMO_DPBLOGENBCJ_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define FOOJLGCEMMO_EMKMDCLFBEH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FOOJLGCEMMO_EPLGGALCIBA_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define FOOJLGCEMMO_FBOBPAINKCC_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define FOOJLGCEMMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOOJLGCEMMO_FLBEFIHLPEE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOOJLGCEMMO_FLEGCPNNFKI_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define FOOJLGCEMMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOOJLGCEMMO_GKFECOCFJID_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define FOOJLGCEMMO_GNMMDMJFNLJ_OFFSET UNITYSDK_OFFSET(0x79F270)
#define FOOJLGCEMMO_HALALEGHGMO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FOOJLGCEMMO_HEJFEANMMJK_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define FOOJLGCEMMO_IFNNDJBAJGL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FOOJLGCEMMO_JBIEONHOLOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FOOJLGCEMMO_KPLLKCMNPHD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FOOJLGCEMMO_LPBLCIFIEBM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FOOJLGCEMMO_MELINOELDKG_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FOOJLGCEMMO_MHKOOBIHPGL_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define FOOJLGCEMMO_NLLBDHOBDCM_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define FOOJLGCEMMO_NPDDKKCBDCC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FOOJLGCEMMO_OGPNFCIAHFE_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define FOOJLGCEMMO_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define FOOJLGCEMMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOOJLGCEMMO_TypeDefinitionIndex = 15964;

struct alignas(4) FOOJLGCEMMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOOJLGCEMMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FBOBPAINKCC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_FBOBPAINKCC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DPBLOGENBCJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_DPBLOGENBCJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 FLEGCPNNFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_FLEGCPNNFKI_OFFSET))(this);
	}

	::System::Int32 FLBEFIHLPEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_FLBEFIHLPEE_OFFSET))(this);
	}

	/*
	::FOOJLGCEMMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOOJLGCEMMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean AOHLJIANHFD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_AOHLJIANHFD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HALALEGHGMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_HALALEGHGMO_OFFSET))(this);
	}

	::System::Int32 IFNNDJBAJGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_IFNNDJBAJGL_OFFSET))(this);
	}

	/*
	static ::FOOJLGCEMMO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FOOJLGCEMMO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DEBEMINMBLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_DEBEMINMBLA_OFFSET))(this);
	}

	::System::Int32 AIDILKBONEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_AIDILKBONEI_OFFSET))(this);
	}

	::System::String* MHKOOBIHPGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_MHKOOBIHPGL_OFFSET))(this);
	}

	::System::Int32 GNMMDMJFNLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_GNMMDMJFNLJ_OFFSET))(this);
	}

	::System::String* JBIEONHOLOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_JBIEONHOLOC_OFFSET))(this);
	}

	::System::Int32 GKFECOCFJID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_GKFECOCFJID_OFFSET))(this);
	}

	::System::Int32 EMKMDCLFBEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_EMKMDCLFBEH_OFFSET))(this);
	}

	::System::Int32 HEJFEANMMJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_HEJFEANMMJK_OFFSET))(this);
	}

	::System::Int32 MELINOELDKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_MELINOELDKG_OFFSET))(this);
	}

	::System::Int32 LPBLCIFIEBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_LPBLCIFIEBM_OFFSET))(this);
	}

	::System::Int32 KPLLKCMNPHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_KPLLKCMNPHD_OFFSET))(this);
	}

	::System::String* EPLGGALCIBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_EPLGGALCIBA_OFFSET))(this);
	}

	::System::String* NPDDKKCBDCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_NPDDKKCBDCC_OFFSET))(this);
	}

	::System::String* OGPNFCIAHFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_OGPNFCIAHFE_OFFSET))(this);
	}

	::System::Boolean NLLBDHOBDCM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOJLGCEMMO_NLLBDHOBDCM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
