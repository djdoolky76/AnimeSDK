#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class A6C2DAD2647270AD;
class BBFAB74C58606894;
class BC5A0AE02C8DA75C;
namespace Proto { class CarData; }
namespace UnityEngine { class GameObject; }

#define LCPARKHOUSEAPPEARANCE_ONINIT_OFFSET UNITYSDK_OFFSET(0xCDC78F0)
#define LCPARKHOUSEAPPEARANCE_ONOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xCDC8670)
#define LCPARKHOUSEAPPEARANCE_ONRESET_OFFSET UNITYSDK_OFFSET(0xCDC8310)
#define LCPARKHOUSEAPPEARANCE_PLAYBOATBOBBING_OFFSET UNITYSDK_OFFSET(0xCDC8540)
#define LCPARKHOUSEAPPEARANCE_REFRESHAPPERANCE_OFFSET UNITYSDK_OFFSET(0xCDC7C80)
#define LCPARKHOUSEAPPEARANCE_SHOWAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xCDC7E80)
#define LCPARKHOUSEAPPEARANCE_SHOWPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xCDC7660)
#define LCPARKHOUSEAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8660)
#define LCPARKHOUSEAPPEARANCE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCDC78E0)
#define LCPARKHOUSEAPPEARANCE___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xCDC8300)

inline static constexpr unsigned int LCParkHouseAppearance_TypeDefinitionIndex = 16292;

class LCParkHouseAppearance : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::BC5A0AE02C8DA75C* _lcRenderer; // 0x58
	::A6C2DAD2647270AD* _lcPerformance; // 0x60
	::A31361E991C8D372* _lcRoot; // 0x68
	::BBFAB74C58606894* _renderHandle; // 0x70
	::UnityEngine::GameObject* _mainObject; // 0x78
	::HYGProtoTool::ProtoRef_1<::Proto::CarData*> _currentCarDataRef; // 0x80
	::System::Byte _padding0[0x8];
	::System::UInt32 _carMatResHandle; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE__CTOR_OFFSET))(this);
	}

	::System::Void ShowPerformance(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_SHOWPERFORMANCE_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Void __iFixBaseProxy_OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
	}

	::System::Void OnInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_ONINIT_OFFSET))(this);
	}

	::System::Void RefreshApperance()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_REFRESHAPPERANCE_OFFSET))(this);
	}

	::System::Void ShowAppearance(::Proto::CarData* E4B98A486BB4625E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_SHOWAPPEARANCE_OFFSET))(this, E4B98A486BB4625E);
	}

	::System::Void __iFixBaseProxy_OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE___IFIXBASEPROXY_ONRESET_OFFSET))(this);
	}

	::System::Void OnReset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_ONRESET_OFFSET))(this);
	}

	::System::Void PlayBoatBobbing()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_PLAYBOATBOBBING_OFFSET))(this);
	}

	::System::Void OnObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + LCPARKHOUSEAPPEARANCE_ONOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
