#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class ReplaceScenePrefabImplData; }

#define AB7037FB99245F2B_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC7FF360)
#define AB7037FB99245F2B_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xC7FF340)
#define AB7037FB99245F2B_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xC7FF570)
#define AB7037FB99245F2B__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FF350)

inline static constexpr unsigned int AB7037FB99245F2B_TypeDefinitionIndex = 14374;

class AB7037FB99245F2B : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::ReplaceScenePrefabImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ReplaceScenePrefabImplData*))((::PBYTE)hIl2Cpp + AB7037FB99245F2B__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + AB7037FB99245F2B_E2C601763957671B_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AB7037FB99245F2B_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AB7037FB99245F2B_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}
};
