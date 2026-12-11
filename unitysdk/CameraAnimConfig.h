#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CameraAnimType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class CameraAnimConfigData;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAMERAANIMCONFIG_GETCAMERAANIMCONFIGDATA_OFFSET UNITYSDK_OFFSET(0x9AF3D20)
#define CAMERAANIMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF3F50)

inline static constexpr unsigned int CameraAnimConfig_TypeDefinitionIndex = 2399;

class CameraAnimConfig : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::CameraAnimConfigData*>* cameraAnimConfigData; // 0x18
	::System::Collections::Generic::Dictionary_2<::CameraAnimType, ::CameraAnimConfigData*>* _dicCameraAnimConfigData; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERAANIMCONFIG__CTOR_OFFSET))(this);
	}

	::CameraAnimConfigData* GetCameraAnimConfigData(::CameraAnimType F001312809ED3B48)
	{
		return ((::CameraAnimConfigData*(*)(::PVOID, ::CameraAnimType))((::PBYTE)hIl2Cpp + CAMERAANIMCONFIG_GETCAMERAANIMCONFIGDATA_OFFSET))(this, F001312809ED3B48);
	}
};
