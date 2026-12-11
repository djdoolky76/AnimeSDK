#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GalleryCreatureTank.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GALLERYBEACHCREATURETANKMONO_AWAKE_OFFSET UNITYSDK_OFFSET(0xD01E2A0)
#define GALLERYBEACHCREATURETANKMONO_GETRANDOMSPAWNLOCATION_OFFSET UNITYSDK_OFFSET(0xD01DF60)
#define GALLERYBEACHCREATURETANKMONO_ONCREATUREREFRESHED_OFFSET UNITYSDK_OFFSET(0xD01DDD0)
#define GALLERYBEACHCREATURETANKMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD01E1C0)
#define GALLERYBEACHCREATURETANKMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xD01E290)
#define GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xD01DDB0)
#define GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_ONCREATUREREFRESHED_OFFSET UNITYSDK_OFFSET(0xD01E1A0)
#define GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD01DDC0)

inline static constexpr unsigned int GalleryBeachCreatureTankMono_TypeDefinitionIndex = 1744;

class GalleryBeachCreatureTankMono : public ::GalleryCreatureTank
{
public:
	::Il2CppArray<::UnityEngine::Transform*>* _spawnPoints; // 0x88
	::System::Collections::Generic::List_1<::System::Int32>* _shuffledSpawnPointIndices; // 0x90
	::System::Int32 _currentSpawnPointIndex; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_AWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
	}

	::System::Void OnCreatureRefreshed(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO_ONCREATUREREFRESHED_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void __iFixBaseProxy_OnCreatureRefreshed(::miHoYo::HYG::Entities::Entity BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO___IFIXBASEPROXY_ONCREATUREREFRESHED_OFFSET))(this, BB578268137759BE);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetRandomSpawnLocation()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO_GETRANDOMSPAWNLOCATION_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYBEACHCREATURETANKMONO_AWAKE_OFFSET))(this);
	}
};
