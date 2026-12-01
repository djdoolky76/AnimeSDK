#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/MonoTerrainZoneVoxel_Accessor_WeatherVoxelData.h"
#include "unitysdk/MoleMole/MonoTerrainZoneVoxel_Accessor_WeatherVoxelDataV2.h"

namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_APIJFMFFFNE_OFFSET UNITYSDK_OFFSET(0x1B5AB4E0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_CEODAOAHDDH_OFFSET UNITYSDK_OFFSET(0x1B5AAED0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_ECCNBCAHABI_OFFSET UNITYSDK_OFFSET(0x1B5AB440)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GEOBEBNLCBP_OFFSET UNITYSDK_OFFSET(0x1B5AB320)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GETDATABYWEATHERV2KEY_OFFSET UNITYSDK_OFFSET(0x1B5AA1E0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GETDATABYWEATHER_OFFSET UNITYSDK_OFFSET(0x1B5AA120)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_HGBGCNMGKAF_OFFSET UNITYSDK_OFFSET(0x1B5AA620)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_IIIIPLLKODF_OFFSET UNITYSDK_OFFSET(0x1B5AAA50)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_KLEIGIEFCPD_OFFSET UNITYSDK_OFFSET(0x1B5AA490)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_NCAPHJKKJLM_OFFSET UNITYSDK_OFFSET(0x1B5AB3E0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5AA870)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_START_OFFSET UNITYSDK_OFFSET(0x1B5AA300)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AA9F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTerrainZoneVoxel_Accessor_TypeDefinitionIndex = 74852;

	class MonoTerrainZoneVoxel_Accessor : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::System::Object*>* SceneWeatherVoxelData; // 0x18
		::Il2CppArray<::System::Object*>* SceneWeatherVoxelDataV2; // 0x20
		::MoleMole::Config::WeatherType _currentTerrainWeatherType; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* MJDDNJDGCKA; // 0x30
		::System::Boolean KJEGDPDIJDH; // 0x38
		::System::Byte _padding1[0x7];
		::System::String* AHBPLBHEPKB; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoTerrainZoneVoxel_Accessor_WeatherVoxelData GetDataByWeather(::MoleMole::Config::WeatherType OEDPAGIPOBN)
		{
			return ((::MoleMole::MonoTerrainZoneVoxel_Accessor_WeatherVoxelData(*)(::PVOID, ::MoleMole::Config::WeatherType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GETDATABYWEATHER_OFFSET))(this, OEDPAGIPOBN);
		}

		::MoleMole::MonoTerrainZoneVoxel_Accessor_WeatherVoxelDataV2 GetDataByWeatherV2Key(::System::String* GJAIDBBKNBF)
		{
			return ((::MoleMole::MonoTerrainZoneVoxel_Accessor_WeatherVoxelDataV2(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GETDATABYWEATHERV2KEY_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void IIIIPLLKODF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_IIIIPLLKODF_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void KLEIGIEFCPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_KLEIGIEFCPD_OFFSET))(this);
		}

		::System::Collections::IEnumerator* NCAPHJKKJLM()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_NCAPHJKKJLM_OFFSET))(this);
		}

		::System::Boolean CEODAOAHDDH(::System::String*& EBAJLBPDEHO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_CEODAOAHDDH_OFFSET))(this, EBAJLBPDEHO);
		}

		::System::Void GEOBEBNLCBP(::System::String* EBAJLBPDEHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_GEOBEBNLCBP_OFFSET))(this, EBAJLBPDEHO);
		}

		::System::Void APIJFMFFFNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_APIJFMFFFNE_OFFSET))(this);
		}

		::System::Void HGBGCNMGKAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_HGBGCNMGKAF_OFFSET))(this);
		}

		::System::Boolean ECCNBCAHABI(::System::String* GJAIDBBKNBF, ::System::String*& EBAJLBPDEHO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ACCESSOR_ECCNBCAHABI_OFFSET))(this, GJAIDBBKNBF, EBAJLBPDEHO);
		}
	};
}
