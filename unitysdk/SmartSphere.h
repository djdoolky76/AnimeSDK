#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SmartSphereGrowthStage;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class MonoEnvProfileRegister; }

#define SMARTSPHERE_ALIGNMARKS_OFFSET UNITYSDK_OFFSET(0xD084790)
#define SMARTSPHERE_ALIGNPOSITION_OFFSET UNITYSDK_OFFSET(0xD085A00)
#define SMARTSPHERE_APPLYSTAGELEVEL_OFFSET UNITYSDK_OFFSET(0xD085D70)
#define SMARTSPHERE_HASSTAGELEVELCHANGED_OFFSET UNITYSDK_OFFSET(0xD084460)
#define SMARTSPHERE_ISSTAGELEVELMATCHED_OFFSET UNITYSDK_OFFSET(0xD084000)
#define SMARTSPHERE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD0841D0)
#define SMARTSPHERE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD0864D0)
#define SMARTSPHERE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD084310)
#define SMARTSPHERE_ONLUCAEFFECTAPPLYDONE_OFFSET UNITYSDK_OFFSET(0xD0862E0)
#define SMARTSPHERE_ONRADIUSCHANGED_OFFSET UNITYSDK_OFFSET(0xD0840D0)
#define SMARTSPHERE_SETRADIUS_OFFSET UNITYSDK_OFFSET(0xD085CB0)
#define SMARTSPHERE_SETROTATIONTOSPHEREUP_OFFSET UNITYSDK_OFFSET(0xD083550)
#define SMARTSPHERE_TRYGETSTAGEAQIROOT_OFFSET UNITYSDK_OFFSET(0xD083CE0)
#define SMARTSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xD086610)

inline static constexpr unsigned int SmartSphere_TypeDefinitionIndex = 17122;

class SmartSphere : public ::UnityEngine::MonoBehaviour
{
public:
	::miHoYo::HYG::MonoEnvProfileRegister* envProfileRegister; // 0x20
	::UnityEngine::Transform* planetRoot; // 0x28
	::UnityEngine::Transform* sphereRoot; // 0x30
	::UnityEngine::Transform* aqiRoot; // 0x38
	::UnityEngine::Transform* character; // 0x40
	::System::Single radius; // 0x48
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* markRoot; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* childObjects; // 0x58
	::System::Collections::Generic::List_1<::SmartSphereGrowthStage*>* growteLevelStages; // 0x60
	::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* growthLevelUpEffect; // 0x68
	::UnityEngine::Transform* growthLevelRoot; // 0x70
	::UnityEngine::MeshRenderer* sphereMeshRenderer; // 0x78
	::Il2CppArray<::UnityEngine::MeshRenderer*>* grassMeshRenderer; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE__CTOR_OFFSET))(this);
	}

	::System::Void SetRotationToSphereUp(::UnityEngine::Transform* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SMARTSPHERE_SETROTATIONTOSPHEREUP_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}

	::System::Boolean TryGetStageAqiRoot(::System::UInt32 E01EB069FCF27703, ::UnityEngine::Transform*& EB1BD36F1FF5AD1A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + SMARTSPHERE_TRYGETSTAGEAQIROOT_OFFSET))(this, E01EB069FCF27703, EB1BD36F1FF5AD1A);
	}

	::System::Void OnRadiusChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE_ONRADIUSCHANGED_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE_ONDESTROY_OFFSET))(this);
	}

	static ::System::Boolean IsStageLevelMatched(::SmartSphereGrowthStage* B419F9428D2BF167, ::System::UInt32 E01EB069FCF27703)
	{
		return ((::System::Boolean(*)(::SmartSphereGrowthStage*, ::System::UInt32))((::PBYTE)hIl2Cpp + SMARTSPHERE_ISSTAGELEVELMATCHED_OFFSET))(B419F9428D2BF167, E01EB069FCF27703);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE_ONENABLE_OFFSET))(this);
	}

	::System::Boolean HasStageLevelChanged(::System::UInt32 A4A66AB4CAC66FDC, ::System::UInt32 A4098AACACF27F81)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SMARTSPHERE_HASSTAGELEVELCHANGED_OFFSET))(this, A4A66AB4CAC66FDC, A4098AACACF27F81);
	}

	::System::Void AlignMarks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE_ALIGNMARKS_OFFSET))(this);
	}

	::System::Void SetRadius(::System::Single FF53862A543FF05D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMARTSPHERE_SETRADIUS_OFFSET))(this, FF53862A543FF05D);
	}

	::System::Void ApplyStageLevel(::System::UInt32 E01EB069FCF27703, ::System::Boolean F8D8AC2C8DD55FF3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + SMARTSPHERE_APPLYSTAGELEVEL_OFFSET))(this, E01EB069FCF27703, F8D8AC2C8DD55FF3);
	}

	::System::Void OnLucaEffectApplyDone(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SMARTSPHERE_ONLUCAEFFECTAPPLYDONE_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERE_ONDISABLE_OFFSET))(this);
	}

	::System::Void AlignPosition(::UnityEngine::Transform* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SMARTSPHERE_ALIGNPOSITION_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}
};
