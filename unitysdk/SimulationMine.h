#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class SimulationCore;
class SimulationMineFragment;
class SimulationMineSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONMINE_BEGINFRAGMENTSHAKE_OFFSET UNITYSDK_OFFSET(0xC5B2F60)
#define SIMULATIONMINE_BEGINSHAKE_OFFSET UNITYSDK_OFFSET(0xC5B5F80)
#define SIMULATIONMINE_BEGINVEGETATIONSHAKE_OFFSET UNITYSDK_OFFSET(0xC5B3A80)
#define SIMULATIONMINE_DROPFRAGMENS_OFFSET UNITYSDK_OFFSET(0xC5B61C0)
#define SIMULATIONMINE_DROPFRAGMENT_OFFSET UNITYSDK_OFFSET(0xC5B5740)
#define SIMULATIONMINE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC5B4E10)
#define SIMULATIONMINE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC5B5070)
#define SIMULATIONMINE_INITFRAGMENTS_OFFSET UNITYSDK_OFFSET(0xC5B3370)
#define SIMULATIONMINE_INIT_OFFSET UNITYSDK_OFFSET(0xC5B60B0)
#define SIMULATIONMINE_ONDROPCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC5B3F40)
#define SIMULATIONMINE_RESETFRAGMENS_OFFSET UNITYSDK_OFFSET(0xC5B43B0)
#define SIMULATIONMINE_SYNCSETTINGTRANS_OFFSET UNITYSDK_OFFSET(0xC5B4170)
#define SIMULATIONMINE_UPDATESHAKE_FRAGMENT_OFFSET UNITYSDK_OFFSET(0xC5B26C0)
#define SIMULATIONMINE_UPDATE_FRAGMENTSHAKE_DOWN_OFFSET UNITYSDK_OFFSET(0xC5B2EB0)
#define SIMULATIONMINE_UPDATE_FRAGMENTSHAKE_UP_OFFSET UNITYSDK_OFFSET(0xC5B4CA0)
#define SIMULATIONMINE_UPDATE_SINK_OFFSET UNITYSDK_OFFSET(0xC5B5110)
#define SIMULATIONMINE_UPDATE_VEGETATIONSHAKE_OFFSET UNITYSDK_OFFSET(0xC5B3FE0)
#define SIMULATIONMINE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B4F20)

inline static constexpr unsigned int SimulationMine_TypeDefinitionIndex = 13322;

class SimulationMine : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::SimulationCore*>* vegetations; // 0x10
	::UnityEngine::Transform* mine; // 0x18
	::System::Action* sinkAction; // 0x20
	::System::Action* onAllSinkingComplete; // 0x28
	::System::Action* shakeLerpAction; // 0x30
	::System::Collections::Generic::List_1<::SimulationMineFragment*>* fragments; // 0x38
	::System::Action* shakeAction; // 0x40
	::System::Action* vegetationAction; // 0x48
	::SimulationMineSetting* setting; // 0x50
	::System::Single collisionPlane; // 0x58
	::System::Single shakeLerpTimer; // 0x5C
	::System::Single shakeTimer; // 0x60
	::System::Single shakeLerp; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE__CTOR_OFFSET))(this);
	}

	::System::Void UpdateShake_Fragment()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_UPDATESHAKE_FRAGMENT_OFFSET))(this);
	}

	::System::Void Update_FragmentShake_Down()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_UPDATE_FRAGMENTSHAKE_DOWN_OFFSET))(this);
	}

	::System::Void BeginFragmentShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_BEGINFRAGMENTSHAKE_OFFSET))(this);
	}

	::System::Void BeginVegetationShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_BEGINVEGETATIONSHAKE_OFFSET))(this);
	}

	::System::Void OnDropComplete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_ONDROPCOMPLETE_OFFSET))(this);
	}

	::System::Void Update_VegetationShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_UPDATE_VEGETATIONSHAKE_OFFSET))(this);
	}

	::System::Void SyncSettingTrans()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_SYNCSETTINGTRANS_OFFSET))(this);
	}

	::System::Void ResetFragmens(::System::Int32 E5CFD9123B8D1489, ::System::Int32 FF50708DACB6C8B0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONMINE_RESETFRAGMENS_OFFSET))(this, E5CFD9123B8D1489, FF50708DACB6C8B0);
	}

	::System::Void Update_FragmentShake_Up()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_UPDATE_FRAGMENTSHAKE_UP_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void Update_Sink()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_UPDATE_SINK_OFFSET))(this);
	}

	::System::Void DropFragment(::SimulationMineFragment* FFCA0674A539B813)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationMineFragment*))((::PBYTE)hIl2Cpp + SIMULATIONMINE_DROPFRAGMENT_OFFSET))(this, FFCA0674A539B813);
	}

	::System::Void BeginShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_BEGINSHAKE_OFFSET))(this);
	}

	::System::Void InitFragments()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINE_INITFRAGMENTS_OFFSET))(this);
	}

	::System::Void Init(::UnityEngine::Transform* AC0E8B2B3B82E7DF, ::SimulationMineSetting* FBB57872A8B7C604)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::SimulationMineSetting*))((::PBYTE)hIl2Cpp + SIMULATIONMINE_INIT_OFFSET))(this, AC0E8B2B3B82E7DF, FBB57872A8B7C604);
	}

	::System::Void DropFragmens(::System::Int32 E5CFD9123B8D1489, ::System::Int32 FF50708DACB6C8B0, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONMINE_DROPFRAGMENS_OFFSET))(this, E5CFD9123B8D1489, FF50708DACB6C8B0, AC076349D84DE1D2);
	}
};
