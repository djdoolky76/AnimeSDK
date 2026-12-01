#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

class MFGAHCEBGLE;
namespace MoleMole::LevelPerform { class DirectKillShakeSetting; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Func_1; }

#define BGEKBJNHFIB___C_HFOMEMIJPJN_OFFSET UNITYSDK_OFFSET(0x1845B240)
#define BGEKBJNHFIB___C_LKMCHDLPCHE_OFFSET UNITYSDK_OFFSET(0x1845B2D0)
#define BGEKBJNHFIB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1845B1F0)
#define BGEKBJNHFIB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1845B230)

inline static constexpr unsigned int BGEKBJNHFIB___c_TypeDefinitionIndex = 68407;

class BGEKBJNHFIB___c : public ::System::Object
{
public:
	static ::System::Func_3<::MFGAHCEBGLE*, ::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>** StaticGet___9__24_0()
	{
		return (::System::Func_3<::MFGAHCEBGLE*, ::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>**)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB___c_TypeDefinitionIndex)->GetStaticField(0x38FD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB___c_TypeDefinitionIndex)->GetStaticField(0x38FD8);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__36_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(BGEKBJNHFIB___c_TypeDefinitionIndex)->GetStaticField(0x38FE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGEKBJNHFIB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* HFOMEMIJPJN()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB___C_HFOMEMIJPJN_OFFSET))(this);
	}

	::MoleMole::LevelPerform::DirectKillShakeSetting* LKMCHDLPCHE(::MFGAHCEBGLE* MDGNKOIMIDJ, ::System::String* MFNDFGHLPNH)
	{
		return ((::MoleMole::LevelPerform::DirectKillShakeSetting*(*)(::PVOID, ::MFGAHCEBGLE*, ::System::String*))((::PBYTE)hIl2Cpp + BGEKBJNHFIB___C_LKMCHDLPCHE_OFFSET))(this, MDGNKOIMIDJ, MFNDFGHLPNH);
	}
};
