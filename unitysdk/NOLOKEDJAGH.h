#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NOLOKEDJAGH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NOLOKEDJAGH_BOECOBCJFML_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NOLOKEDJAGH_DFBFDIOGPCD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NOLOKEDJAGH_DIMELNPBPHH_OFFSET UNITYSDK_OFFSET(0x79C140)
#define NOLOKEDJAGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NOLOKEDJAGH_FPHJKAIAILM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NOLOKEDJAGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOLOKEDJAGH_GKDDEAGLPIG_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define NOLOKEDJAGH_HJEKGHNODJE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NOLOKEDJAGH_IPJMBICKEKA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NOLOKEDJAGH_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define NOLOKEDJAGH_MEFJIBMOKFF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NOLOKEDJAGH_MOHECIEAGAL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define NOLOKEDJAGH_NGKIMOJMMPF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NOLOKEDJAGH_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NOLOKEDJAGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NOLOKEDJAGH_TypeDefinitionIndex = 15340;

struct alignas(4) NOLOKEDJAGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOLOKEDJAGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MEFJIBMOKFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_MEFJIBMOKFF_OFFSET))(this);
	}

	::System::Int32 BOECOBCJFML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_BOECOBCJFML_OFFSET))(this);
	}

	::System::Int32 GKDDEAGLPIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_GKDDEAGLPIG_OFFSET))(this);
	}

	::System::Int32 NGKIMOJMMPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_NGKIMOJMMPF_OFFSET))(this);
	}

	::System::Int32 DIMELNPBPHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_DIMELNPBPHH_OFFSET))(this);
	}

	::System::Int32 MOHECIEAGAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_MOHECIEAGAL_OFFSET))(this);
	}

	::System::Int32 DFBFDIOGPCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_DFBFDIOGPCD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::NOLOKEDJAGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOLOKEDJAGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IPJMBICKEKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_IPJMBICKEKA_OFFSET))(this);
	}

	::System::Int32 FPHJKAIAILM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_FPHJKAIAILM_OFFSET))(this);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_PMJLDIHELHN_OFFSET))(this);
	}

	::System::Int32 HJEKGHNODJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLOKEDJAGH_HJEKGHNODJE_OFFSET))(this);
	}
};
