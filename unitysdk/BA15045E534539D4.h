#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define BA15045E534539D4_AB83641D2A312BB3_OFFSET UNITYSDK_OFFSET(0xB5165F0)
#define BA15045E534539D4_AF7D3CA2E28FE071_OFFSET UNITYSDK_OFFSET(0xB516D90)
#define BA15045E534539D4_B7BBACDEB5B6ADBD_OFFSET UNITYSDK_OFFSET(0xB516B10)
#define BA15045E534539D4_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xB516250)
#define BA15045E534539D4_E5BDDDEB0DEB4FE5_OFFSET UNITYSDK_OFFSET(0xB516440)
#define BA15045E534539D4_F71CB48B860EFC63_OFFSET UNITYSDK_OFFSET(0xB516420)
#define BA15045E534539D4__CTOR_OFFSET UNITYSDK_OFFSET(0xB516240)

inline static constexpr unsigned int BA15045E534539D4_TypeDefinitionIndex = 7762;

class BA15045E534539D4 : public ::System::Object
{
public:
	::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E451DA3CA0B9E86F; // 0x10

	::System::Void _ctor(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + BA15045E534539D4__CTOR_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA15045E534539D4_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Void AB83641D2A312BB3(::Il2CppArray<::UnityEngine::GameObject*>* AA105FA3077BD0E9)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BA15045E534539D4_AB83641D2A312BB3_OFFSET))(this, AA105FA3077BD0E9);
	}

	::UnityEngine::Transform* F71CB48B860EFC63()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA15045E534539D4_F71CB48B860EFC63_OFFSET))(this);
	}

	::System::Void B7BBACDEB5B6ADBD(::UnityEngine::Transform* E3528DD04464D710, ::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + BA15045E534539D4_B7BBACDEB5B6ADBD_OFFSET))(this, E3528DD04464D710, BBA57A1F07D4D913);
	}

	static ::System::Void E5BDDDEB0DEB4FE5(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BA15045E534539D4_E5BDDDEB0DEB4FE5_OFFSET))(BE688BEEBC74A929);
	}

	::System::Int32 AF7D3CA2E28FE071()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BA15045E534539D4_AF7D3CA2E28FE071_OFFSET))(this);
	}
};
