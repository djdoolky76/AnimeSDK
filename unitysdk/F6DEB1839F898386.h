#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableValue_1.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"

#define F6DEB1839F898386_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0x8C3B7F0)
#define F6DEB1839F898386_A35352AB799F6E71_OFFSET UNITYSDK_OFFSET(0x8C3B790)
#define F6DEB1839F898386_B1654DBED1BEB109_OFFSET UNITYSDK_OFFSET(0x8C3B780)
#define F6DEB1839F898386_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0x8C3B750)
#define F6DEB1839F898386__CTOR_OFFSET UNITYSDK_OFFSET(0x8C3B810)

inline static constexpr unsigned int F6DEB1839F898386_TypeDefinitionIndex = 2103;

class F6DEB1839F898386 : public ::System::Object
{
public:
	::miHoYo::HYG::ObservableVariables::ObservableValue_1<::UnityEngine::Vector3> FAAE83ADD2407EB2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DEB1839F898386__CTOR_OFFSET))(this);
	}

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F6DEB1839F898386_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ObservableVariables::ObservableValue_1<::UnityEngine::Vector3>& B1654DBED1BEB109()
	{
		return ((::miHoYo::HYG::ObservableVariables::ObservableValue_1<::UnityEngine::Vector3>&(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DEB1839F898386_B1654DBED1BEB109_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> A35352AB799F6E71()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DEB1839F898386_A35352AB799F6E71_OFFSET))(this);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DEB1839F898386_A10BE4298D0D0A95_OFFSET))(this);
	}
};
