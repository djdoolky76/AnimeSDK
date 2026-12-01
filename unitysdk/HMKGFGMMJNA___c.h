#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/ConfigLevelResultPerforms_ConfigLevelResultPerformEffect.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define HMKGFGMMJNA___C_DFNNPBEMJEI_OFFSET UNITYSDK_OFFSET(0x15CAA0C0)
#define HMKGFGMMJNA___C_GAHMBJPICML_OFFSET UNITYSDK_OFFSET(0x15CAA020)
#define HMKGFGMMJNA___C_ILHCKALLJNJ_OFFSET UNITYSDK_OFFSET(0x15CAA0B0)
#define HMKGFGMMJNA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CA9FD0)
#define HMKGFGMMJNA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15CAA010)

inline static constexpr unsigned int HMKGFGMMJNA___c_TypeDefinitionIndex = 59141;

class HMKGFGMMJNA___c : public ::System::Object
{
public:
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__27_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA___c_TypeDefinitionIndex)->GetStaticField(0x3AB30);
	}
	static ::System::Action** StaticGet___9__103_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA___c_TypeDefinitionIndex)->GetStaticField(0x3AB38);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__53_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA___c_TypeDefinitionIndex)->GetStaticField(0x3AB40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA___c_TypeDefinitionIndex)->GetStaticField(0x3AB48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMKGFGMMJNA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* GAHMBJPICML()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA___C_GAHMBJPICML_OFFSET))(this);
	}

	::System::Int32 ILHCKALLJNJ(::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect PCFDCCAFEGO, ::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect, ::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect))((::PBYTE)hIl2Cpp + HMKGFGMMJNA___C_ILHCKALLJNJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void DFNNPBEMJEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA___C_DFNNPBEMJEI_OFFSET))(this);
	}
};
