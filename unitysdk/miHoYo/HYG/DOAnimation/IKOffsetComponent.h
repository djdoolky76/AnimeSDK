#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKComponent.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKTickGroup.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class F3713675CEFA28D2;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class HYGIKOffset; }

#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB01CE00)
#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_REGISTER_OFFSET UNITYSDK_OFFSET(0xB01CFB0)
#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xB01CC50)
#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB01CEA0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKOffsetComponent_TypeDefinitionIndex = 5927;

	class IKOffsetComponent : public ::miHoYo::HYG::DOAnimation::IKComponent
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HYGIKOffset*>* solvers; // 0x18
		::System::Collections::Generic::HashSet_1<::UnityEngine::HumanBodyBones>* boneset; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void UnRegister(::UnityEngine::HumanBodyBones FE6CAF88F1DBB996)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::HumanBodyBones))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_UNREGISTER_OFFSET))(this, FE6CAF88F1DBB996);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Register(::UnityEngine::HumanBodyBones FE6CAF88F1DBB996, ::miHoYo::HYG::DOAnimation::IKTickGroup ABA0BD8891F84575, ::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>* E977F28E862E99B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::HumanBodyBones, ::miHoYo::HYG::DOAnimation::IKTickGroup, ::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT_REGISTER_OFFSET))(this, FE6CAF88F1DBB996, ABA0BD8891F84575, E977F28E862E99B7);
		}
	};
}
