#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGHEILFBPCH_CJMJINBCCKH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AJHAIHGOPNH.h"

namespace MoleMole { class UIControllerContextBase; }

#define NGHEILFBPCH_LMLKEIIIMOC_JJKPFBNDNEK_OFFSET UNITYSDK_OFFSET(0x135546C0)
#define NGHEILFBPCH_LMLKEIIIMOC_MDFMJJDODMF_OFFSET UNITYSDK_OFFSET(0x135546D0)
#define NGHEILFBPCH_LMLKEIIIMOC_OKNICKPHCFO_OFFSET UNITYSDK_OFFSET(0x135546E0)
#define NGHEILFBPCH_LMLKEIIIMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x135546B0)

inline static constexpr unsigned int NGHEILFBPCH_LMLKEIIIMOC_TypeDefinitionIndex = 47769;

class NGHEILFBPCH_LMLKEIIIMOC : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x10
	::NGHEILFBPCH_CJMJINBCCKH OGMGOONDHIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LMLKEIIIMOC__CTOR_OFFSET))(this);
	}

	::System::Void JJKPFBNDNEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LMLKEIIIMOC_JJKPFBNDNEK_OFFSET))(this);
	}

	::System::Void MDFMJJDODMF(::AJHAIHGOPNH CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::AJHAIHGOPNH))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LMLKEIIIMOC_MDFMJJDODMF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OKNICKPHCFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LMLKEIIIMOC_OKNICKPHCFO_OFFSET))(this);
	}
};
