#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define BJCEJOANIFC_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x167743B0)
#define BJCEJOANIFC_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x167743A0)
#define BJCEJOANIFC_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x167743C0)
#define BJCEJOANIFC_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x16774420)
#define BJCEJOANIFC_ONATTACH_OFFSET UNITYSDK_OFFSET(0x16773E60)
#define BJCEJOANIFC_ONDETACH_OFFSET UNITYSDK_OFFSET(0x16774320)
#define BJCEJOANIFC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16774090)
#define BJCEJOANIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x16774360)

inline static constexpr unsigned int BJCEJOANIFC_TypeDefinitionIndex = 85789;

class BJCEJOANIFC
{
public:
	::MoleMole::EntityHandle OLMKFIMMCAG; // 0x28
	::System::Int32 OMPFCHOHOFK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_ONATTACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_ONDETACH_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_ALNPHNFEABH_OFFSET))(this);
	}

	::MoleMole::EntityHandle DLGOKOMPEAO()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_DLGOKOMPEAO_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEJOANIFC_MPFNOPELNAA_OFFSET))(this);
	}
};
