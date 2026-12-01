#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JKOCNELPOEC_AGELODEKBGB_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define JKOCNELPOEC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1824D7B0)
#define JKOCNELPOEC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JKOCNELPOEC_DADBPIOIMMM_OFFSET UNITYSDK_OFFSET(0x79C060)
#define JKOCNELPOEC_DNGLKEFMNLM_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define JKOCNELPOEC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JKOCNELPOEC_ENEGEAMHLOM_OFFSET UNITYSDK_OFFSET(0x7F9D80)
#define JKOCNELPOEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JKOCNELPOEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKOCNELPOEC_IJGHFGPAJAJ_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define JKOCNELPOEC_KCBKFBBBAFD_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define JKOCNELPOEC_NGKNPICNOHE_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define JKOCNELPOEC_ONCIPIFDKOE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JKOCNELPOEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKOCNELPOEC_TypeDefinitionIndex = 11223;

struct alignas(4) JKOCNELPOEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKOCNELPOEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* AGELODEKBGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_AGELODEKBGB_OFFSET))(this);
	}

	::System::Boolean IJGHFGPAJAJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JKOCNELPOEC_IJGHFGPAJAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JKOCNELPOEC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JKOCNELPOEC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JKOCNELPOEC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DNGLKEFMNLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_DNGLKEFMNLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DADBPIOIMMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_DADBPIOIMMM_OFFSET))(this);
	}

	::System::Int32 NGKNPICNOHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_NGKNPICNOHE_OFFSET))(this);
	}

	::System::String* KCBKFBBBAFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_KCBKFBBBAFD_OFFSET))(this);
	}

	::System::Boolean ENEGEAMHLOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_ENEGEAMHLOM_OFFSET))(this);
	}

	::System::Int32 ONCIPIFDKOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCNELPOEC_ONCIPIFDKOE_OFFSET))(this);
	}

	/*
	::JKOCNELPOEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKOCNELPOEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKOCNELPOEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
