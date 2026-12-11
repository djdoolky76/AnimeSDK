#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE461BB7253C7ECA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB331040)
#define BE461BB7253C7ECA_AA9FC3F8B55D48C2_OFFSET UNITYSDK_OFFSET(0xB3311E0)
#define BE461BB7253C7ECA_E2D40CBD1BD64940_OFFSET UNITYSDK_OFFSET(0xB3311C0)
#define BE461BB7253C7ECA_E3965DDC16D01C39_OFFSET UNITYSDK_OFFSET(0xB3311B0)
#define BE461BB7253C7ECA_F17E0A5FAD370F7E_OFFSET UNITYSDK_OFFSET(0xB3311D0)
#define BE461BB7253C7ECA__CTOR_OFFSET UNITYSDK_OFFSET(0xB3311F0)

inline static constexpr unsigned int BE461BB7253C7ECA_TypeDefinitionIndex = 7178;

struct alignas(8) BE461BB7253C7ECA
{
	::System::Boolean E0247FF868509C72; // 0x10
	::System::Byte _padding0[0x7];
	::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>* E22D913118982CF4; // 0x18

	::System::Void _ctor(::System::Boolean BD376B44B1454F54, ::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>* FED501E57977C463)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA__CTOR_OFFSET))(this, BD376B44B1454F54, FED501E57977C463);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E3965DDC16D01C39(::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA_E3965DDC16D01C39_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E2D40CBD1BD64940(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA_E2D40CBD1BD64940_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F17E0A5FAD370F7E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA_F17E0A5FAD370F7E_OFFSET))(this);
	}

	::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>* AA9FC3F8B55D48C2()
	{
		return ((::System::Func_2<::UnityEngine::Vector3, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE461BB7253C7ECA_AA9FC3F8B55D48C2_OFFSET))(this);
	}
};
