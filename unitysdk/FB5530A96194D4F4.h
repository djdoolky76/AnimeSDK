#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class SetTimeMappingImplData; }

#define FB5530A96194D4F4_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xB77B390)
#define FB5530A96194D4F4_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB77B4E0)
#define FB5530A96194D4F4_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xB77B6C0)
#define FB5530A96194D4F4_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xB77B380)
#define FB5530A96194D4F4_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xB77B6B0)
#define FB5530A96194D4F4__CTOR_OFFSET UNITYSDK_OFFSET(0xB77B6D0)

inline static constexpr unsigned int FB5530A96194D4F4_TypeDefinitionIndex = 8719;

class FB5530A96194D4F4 : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::SetTimeMappingImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SetTimeMappingImplData*))((::PBYTE)hIl2Cpp + FB5530A96194D4F4__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB5530A96194D4F4_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB5530A96194D4F4_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB5530A96194D4F4_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB5530A96194D4F4_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5530A96194D4F4_E2C601763957671B_OFFSET))(this);
	}
};
