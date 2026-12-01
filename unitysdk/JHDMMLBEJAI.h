#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class PIHMFKFIBEP;
namespace UnityEngine::Events { class UnityAction; }

#define JHDMMLBEJAI_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17876A90)
#define JHDMMLBEJAI_FKGGOOELHJO_OFFSET UNITYSDK_OFFSET(0x17876B30)
#define JHDMMLBEJAI_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x17876AE0)
#define JHDMMLBEJAI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17876830)
#define JHDMMLBEJAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17876A40)

inline static constexpr unsigned int JHDMMLBEJAI_TypeDefinitionIndex = 95267;

class JHDMMLBEJAI : public ::DPIOKDHLOJJ
{
public:
	::PIHMFKFIBEP* JPODPJDKNFJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMMLBEJAI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JHDMMLBEJAI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::UnityEngine::Events::UnityAction* FDHHAKKGFEH()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMMLBEJAI_FDHHAKKGFEH_OFFSET))(this);
	}

	::UnityEngine::Events::UnityAction* PNHCFOHDKDE()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMMLBEJAI_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void FKGGOOELHJO(::System::Boolean JGODGPLCHKK, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + JHDMMLBEJAI_FKGGOOELHJO_OFFSET))(this, JGODGPLCHKK, NPEBDKCKMOI);
	}
};
