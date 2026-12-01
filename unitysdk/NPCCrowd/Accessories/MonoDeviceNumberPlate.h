#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MonoNotRelateGameLogic/DeviceCarType.h"
#include "unitysdk/NPCCrowd/Accessories/MonoDeviceNumberPlate_Handle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MonoNotRelateGameLogic { class DynamicCarPlateAssetCfg; }
namespace NPCCrowd::Accessories { class NPCAccessory; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_CLEARRANDOMPOOL_OFFSET UNITYSDK_OFFSET(0x15254160)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_DESPAWNINDEXTOPOOL_OFFSET UNITYSDK_OFFSET(0x15253BF0)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_INITRANDOMPOOL_OFFSET UNITYSDK_OFFSET(0x15253D50)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_INIT_OFFSET UNITYSDK_OFFSET(0x15253130)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x152539A0)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_SPAWNRANDOMINDEXFROMPOOL_OFFSET UNITYSDK_OFFSET(0x15253340)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_UPDATEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x15253960)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0x15253530)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15254330)
#define NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152542E0)

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int MonoDeviceNumberPlate_TypeDefinitionIndex = 61292;

	class MonoDeviceNumberPlate : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::MonoNotRelateGameLogic::DeviceCarType, ::System::Object*>** StaticGet_Pools()
		{
			return (::System::Collections::Generic::Dictionary_2<::MonoNotRelateGameLogic::DeviceCarType, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoDeviceNumberPlate_TypeDefinitionIndex)->GetStaticField(0x47A70);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet_Entries()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoDeviceNumberPlate_TypeDefinitionIndex)->GetStaticField(0x47A78);
		}
		static ::MonoNotRelateGameLogic::DynamicCarPlateAssetCfg** StaticGet__assetCfg()
		{
			return (::MonoNotRelateGameLogic::DynamicCarPlateAssetCfg**)Il2CppClass::FromTypeDefinitionIndex(MonoDeviceNumberPlate_TypeDefinitionIndex)->GetStaticField(0x47A80);
		}
		::NPCCrowd::Accessories::MonoDeviceNumberPlate_Handle _poolHandle; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE__CCTOR_OFFSET))();
		}

		::System::Void Init(::MonoNotRelateGameLogic::DeviceCarType deviceType, ::NPCCrowd::Accessories::NPCAccessory* accessory)
		{
			return ((::System::Void(*)(::PVOID, ::MonoNotRelateGameLogic::DeviceCarType, ::NPCCrowd::Accessories::NPCAccessory*))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_INIT_OFFSET))(this, deviceType, accessory);
		}

		::System::Void UpdateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_UPDATEMESH_OFFSET))(this);
		}

		::System::Void UpdateDebugInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_UPDATEDEBUGINFO_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_ONDESTROY_OFFSET))(this);
		}

		static ::NPCCrowd::Accessories::MonoDeviceNumberPlate_Handle SpawnRandomIndexFromPool(::MonoNotRelateGameLogic::DeviceCarType deviceType, ::System::Int32 accessoryID)
		{
			return ((::NPCCrowd::Accessories::MonoDeviceNumberPlate_Handle(*)(::MonoNotRelateGameLogic::DeviceCarType, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_SPAWNRANDOMINDEXFROMPOOL_OFFSET))(deviceType, accessoryID);
		}

		static ::System::Void DespawnIndexToPool(::NPCCrowd::Accessories::MonoDeviceNumberPlate_Handle handle)
		{
			return ((::System::Void(*)(::NPCCrowd::Accessories::MonoDeviceNumberPlate_Handle))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_DESPAWNINDEXTOPOOL_OFFSET))(handle);
		}

		static ::System::Void InitRandomPool(::MonoNotRelateGameLogic::DynamicCarPlateAssetCfg* assetCfg)
		{
			return ((::System::Void(*)(::MonoNotRelateGameLogic::DynamicCarPlateAssetCfg*))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_INITRANDOMPOOL_OFFSET))(assetCfg);
		}

		static ::System::Void ClearRandomPool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_MONODEVICENUMBERPLATE_CLEARRANDOMPOOL_OFFSET))();
		}
	};
}
