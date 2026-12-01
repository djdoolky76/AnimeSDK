#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

#define MOLEMOLE_EOUSGAMESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1646C910)
#define MOLEMOLE_EOUSGAMESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1646C610)
#define MOLEMOLE_EOUSGAMESUBSYSTEM_SETHACKSKILLACTIVE_OFFSET UNITYSDK_OFFSET(0x1646C780)
#define MOLEMOLE_EOUSGAMESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1646C980)
#define MOLEMOLE_EOUSGAMESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1646C960)
#define MOLEMOLE_EOUSGAMESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1646C9C0)
#define MOLEMOLE_EOUSGAMESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1646CA50)

namespace MoleMole
{
	inline static constexpr unsigned int EousGameSubSystem_TypeDefinitionIndex = 78658;

	class EousGameSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(EousGameSubSystem_TypeDefinitionIndex)->GetStaticField(0x12770);
		}
		// static const ::System::String* HackSkillTag; // 0x0
		// static const ::System::Int32 HackSkillPriority = 0x63; // 0x0
		::System::Boolean _hackSkillActive; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetHackSkillActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM_SETHACKSKILLACTIVE_OFFSET))(this, active);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EOUSGAMESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
