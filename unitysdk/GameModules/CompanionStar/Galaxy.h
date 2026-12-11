#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMapCfg.h"

class SmartSphere;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define GAMEMODULES_COMPANIONSTAR_GALAXY_APPLYSTARSTYLES_OFFSET UNITYSDK_OFFSET(0x8C25E60)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_AWAKE_OFFSET UNITYSDK_OFFSET(0x8C26B60)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_ENSURELOADEDSTARCACHESIZE_OFFSET UNITYSDK_OFFSET(0x8C26330)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_GETLOADEDSMARTSPHERE_OFFSET UNITYSDK_OFFSET(0x8C25D40)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_GETSTARPATH_OFFSET UNITYSDK_OFFSET(0x8C257D0)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_LOADSTAROBJECT_OFFSET UNITYSDK_OFFSET(0x8C26520)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_LOADSTAR_OFFSET UNITYSDK_OFFSET(0x8C26230)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8C259A0)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8C268C0)
#define GAMEMODULES_COMPANIONSTAR_GALAXY_TRYAPPLYSMARTSPHERESTYLE_OFFSET UNITYSDK_OFFSET(0x8C260E0)
#define GAMEMODULES_COMPANIONSTAR_GALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x8C25AD0)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int Galaxy_TypeDefinitionIndex = 2069;

	class Galaxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single length; // 0x20
		::System::Single width; // 0x24
		::System::Single height; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* defaultStarPath; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* starList; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* allHandle; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* loadedStarObjects; // 0x48
		::System::Collections::Generic::List_1<::SmartSphere*>* loadedSmartSpheres; // 0x50
		::UnityEngine::Color boxColor; // 0x58
		::System::Boolean starInitialized; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY__CTOR_OFFSET))(this);
		}

		::System::String* GetStarPath(::System::Int32 A49D34EC4D431153, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* BCCAE3A807E959AB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_GETSTARPATH_OFFSET))(this, A49D34EC4D431153, BCCAE3A807E959AB);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_ONDESTROY_OFFSET))(this);
		}

		::SmartSphere* GetLoadedSmartSphere(::System::Int32 A49D34EC4D431153)
		{
			return ((::SmartSphere*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_GETLOADEDSMARTSPHERE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ApplyStarStyles(::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* BCCAE3A807E959AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_APPLYSTARSTYLES_OFFSET))(this, BCCAE3A807E959AB);
		}

		::System::Void LoadStar(::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* BCCAE3A807E959AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_LOADSTAR_OFFSET))(this, BCCAE3A807E959AB);
		}

		::System::Void EnsureLoadedStarCacheSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_ENSURELOADEDSTARCACHESIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void LoadStarObject(::System::Int32 A49D34EC4D431153, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* BCCAE3A807E959AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_LOADSTAROBJECT_OFFSET))(this, A49D34EC4D431153, BCCAE3A807E959AB);
		}

		static ::System::Void TryApplySmartSphereStyle(::SmartSphere* AD5864E8FC986FC7, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::SmartSphere*, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_TRYAPPLYSMARTSPHERESTYLE_OFFSET))(AD5864E8FC986FC7, B5E838D11F7E6DA5);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXY_AWAKE_OFFSET))(this);
		}
	};
}
