#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_SCENEOBJDITHERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCBA7A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneObjDitherData_TypeDefinitionIndex = 49320;

	struct alignas(8) SceneObjDitherData
	{
		static ::MoleMole::Config::SceneObjDitherData* StaticGet_Default()
		{
			return (::MoleMole::Config::SceneObjDitherData*)Il2CppClass::FromTypeDefinitionIndex(SceneObjDitherData_TypeDefinitionIndex)->GetStaticField(0x39BB0);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_DefaultTriggerSceneObjDitherTags()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SceneObjDitherData_TypeDefinitionIndex)->GetStaticField(0x39BD8);
		}
		::System::Single SceneObjDitherMin; // 0x10
		::System::Single fadeInTime; // 0x14
		::System::Single fadeOutTime; // 0x18
		::UnityEngine::Vector3 CamColliderSize; // 0x1C
		::System::Boolean DisableSceneObjTriggerSupport; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::String*>* TriggerSceneObjDitherTags; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEOBJDITHERDATA__CCTOR_OFFSET))();
		}
	};
}
