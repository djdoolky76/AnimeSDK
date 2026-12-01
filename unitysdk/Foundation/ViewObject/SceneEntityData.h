#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectInstanceSource.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;

#define FOUNDATION_VIEWOBJECT_SCENEENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x88A100)
#define FOUNDATION_VIEWOBJECT_SCENEENTITYDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x88A0A0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int SceneEntityData_TypeDefinitionIndex = 48107;

	struct alignas(8) SceneEntityData
	{
		::BFAELJJHGPK* ServerInfo; // 0x10
		::Foundation::ViewObject::ViewObjectHandle ViewObjectHandle; // 0x18
		::System::UInt64 CombineConfigID; // 0x28
		::Foundation::ViewObject::EViewObjectInstanceSource Source; // 0x30

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SCENEENTITYDATA_GET_GROUPID_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SCENEENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}
	};
}
