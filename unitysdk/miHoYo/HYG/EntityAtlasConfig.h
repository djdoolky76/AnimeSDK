#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasChannels.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { class EntityAtlasRule; }

#define MIHOYO_HYG_ENTITYATLASCONFIG_A633C3B2724414C6_OFFSET UNITYSDK_OFFSET(0xCC7BD20)
#define MIHOYO_HYG_ENTITYATLASCONFIG_AD988CC9AFBCB771_OFFSET UNITYSDK_OFFSET(0xCC7BD60)
#define MIHOYO_HYG_ENTITYATLASCONFIG_ED0001B30B8D4DBA_OFFSET UNITYSDK_OFFSET(0xCC7BEB0)
#define MIHOYO_HYG_ENTITYATLASCONFIG_EDBB426F08BAC532_OFFSET UNITYSDK_OFFSET(0xCC7BE00)
#define MIHOYO_HYG_ENTITYATLASCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC7BD70)
#define MIHOYO_HYG_ENTITYATLASCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7BC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityAtlasConfig_TypeDefinitionIndex = 15845;

	class EntityAtlasConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_F33671AEB1CA64C6()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EntityAtlasConfig_TypeDefinitionIndex)->GetStaticField(0x101A0, 2);
		}
		::miHoYo::HYG::EntityAtlasRule* rule; // 0x18
		::System::String* entityRoot; // 0x20
		::System::String* outputRoot; // 0x28
		::UnityEngine::Shader* originalShader; // 0x30
		::miHoYo::HYG::EntityAtlasChannels defaultChannels; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* perTypeOverrides; // 0x40
		::System::Int32 maxAtlasSize; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG__CCTOR_OFFSET))();
		}

		::System::String* A633C3B2724414C6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG_A633C3B2724414C6_OFFSET))(this);
		}

		::System::String* AD988CC9AFBCB771()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG_AD988CC9AFBCB771_OFFSET))(this);
		}

		::System::String* EDBB426F08BAC532()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG_EDBB426F08BAC532_OFFSET))(this);
		}

		::System::String* ED0001B30B8D4DBA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASCONFIG_ED0001B30B8D4DBA_OFFSET))(this);
		}
	};
}
