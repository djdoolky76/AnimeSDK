#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class E5037F488A0E4C2D;
class F076A7106291CA40;
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG { class EnvironmentSystemManager_EnvironmentField; }

#define EB2759AE4862DFA6_A4F543E9CCB04CB3_OFFSET UNITYSDK_OFFSET(0xA6AB430)
#define EB2759AE4862DFA6_F095594953F94E82_OFFSET UNITYSDK_OFFSET(0xA6AB320)
#define EB2759AE4862DFA6_FE623070B62D10EA_OFFSET UNITYSDK_OFFSET(0xA6AB050)
#define EB2759AE4862DFA6__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6ABE50)
#define EB2759AE4862DFA6__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AB040)

inline static constexpr unsigned int EB2759AE4862DFA6_TypeDefinitionIndex = 25642;

class EB2759AE4862DFA6 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_E77F29A8D25436AC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EB2759AE4862DFA6_TypeDefinitionIndex)->GetStaticField(0x760C, 1);
	}
	static ::System::Int32* StaticGet_F6518C9118860911()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EB2759AE4862DFA6_TypeDefinitionIndex)->GetStaticField(0x7610, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB2759AE4862DFA6__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EB2759AE4862DFA6__CCTOR_OFFSET))();
	}

	::System::Void FE623070B62D10EA(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::E5037F488A0E4C2D* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + EB2759AE4862DFA6_FE623070B62D10EA_OFFSET))(this, AFE21B5EA2CE9E97, FF234AD3F764F6AB);
	}

	static ::System::Void F095594953F94E82(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB, ::System::Int32 F91819856C862CCF, ::UnityEngine::Vector4 E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + EB2759AE4862DFA6_F095594953F94E82_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Boolean A4F543E9CCB04CB3(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*))((::PBYTE)hIl2Cpp + EB2759AE4862DFA6_A4F543E9CCB04CB3_OFFSET))(this, AFE21B5EA2CE9E97, BE0B2D81074A31AD, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}
};
