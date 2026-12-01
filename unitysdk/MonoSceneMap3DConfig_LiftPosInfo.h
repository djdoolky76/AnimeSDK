#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Map3DLiftRenderer_ELiftType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }

#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13E5AA20)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x13E5A930)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_ICONGETTER_OFFSET UNITYSDK_OFFSET(0x13E5AB50)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_POS1GETTER_OFFSET UNITYSDK_OFFSET(0x13E5AB10)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_POS2GETTER_OFFSET UNITYSDK_OFFSET(0x13E5AB30)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13E5AB80)
#define MONOSCENEMAP3DCONFIG_LIFTPOSINFO___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13E5AB90)

inline static constexpr unsigned int MonoSceneMap3DConfig_LiftPosInfo_TypeDefinitionIndex = 65507;

class MonoSceneMap3DConfig_LiftPosInfo : public ::System::Object
{
public:
	::System::String* Icon; // 0x10
	::System::Int32 SourceAreaId; // 0x18
	::UnityEngine::Vector3 Pos1; // 0x1C
	::UnityEngine::Vector3 Pos2; // 0x28
	::Map3DLiftRenderer_ELiftType LiftType; // 0x34
	::System::Int32 ForceLayerIndex; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::MonoSceneMap3DConfig_LiftPosInfo* other)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoSceneMap3DConfig_LiftPosInfo*))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO_EQUALS_OFFSET))(this, other);
	}

	::System::Boolean Equals_1(::System::Object* obj)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO_EQUALS_1_OFFSET))(this, obj);
	}

	::UnityEngine::Vector3 get_Pos1Getter()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_POS1GETTER_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_Pos2Getter()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_POS2GETTER_OFFSET))(this);
	}

	::Foundation::AssetPath get_IconGetter()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO_GET_ICONGETTER_OFFSET))(this);
	}

	::System::Boolean __base_Equals(::System::Object* P0)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MONOSCENEMAP3DCONFIG_LIFTPOSINFO___BASE_EQUALS_OFFSET))(this, P0);
	}
};
