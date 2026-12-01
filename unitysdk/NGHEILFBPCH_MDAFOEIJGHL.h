#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGHEILFBPCH_DPHNEGLDDKG;
namespace MoleMole { class UIGachaPerformanceContext; }

#define NGHEILFBPCH_MDAFOEIJGHL_HOMOBFIIONP_OFFSET UNITYSDK_OFFSET(0x1700E3D0)
#define NGHEILFBPCH_MDAFOEIJGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1700E3C0)

inline static constexpr unsigned int NGHEILFBPCH_MDAFOEIJGHL_TypeDefinitionIndex = 47791;

class NGHEILFBPCH_MDAFOEIJGHL : public ::System::Object
{
public:
	::NGHEILFBPCH_DPHNEGLDDKG* JOKIHLJDNPP; // 0x10
	::MoleMole::UIGachaPerformanceContext* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MDAFOEIJGHL__CTOR_OFFSET))(this);
	}

	::System::Void HOMOBFIIONP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MDAFOEIJGHL_HOMOBFIIONP_OFFSET))(this);
	}
};
