#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/MiHoYoEffectRenderer_LodDistanceMode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MiHoYoEffectRenderer; }

#define F52868FCEA253FF1_A29DE4C99BF30AFF_OFFSET UNITYSDK_OFFSET(0xBB8E6D0)
#define F52868FCEA253FF1_A4269E36455B8572_OFFSET UNITYSDK_OFFSET(0xBB8DFA0)
#define F52868FCEA253FF1_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xBB8DEC0)
#define F52868FCEA253FF1_E8E1706E68D24065_OFFSET UNITYSDK_OFFSET(0xBB8E1C0)
#define F52868FCEA253FF1_EA68E86B798DD096_OFFSET UNITYSDK_OFFSET(0xBB8E310)

inline static constexpr unsigned int F52868FCEA253FF1_TypeDefinitionIndex = 10138;

class F52868FCEA253FF1 : public ::System::Object
{
public:
	// static const ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode A736329859CD223E = 0x0; // 0x0
	// static const ::System::Single E55D85D7038C55DD; // 0x0

	static ::System::Void AE23970ABAE86698(::miHoYo::HYG::Entities::Entity E4BA836BA8CC972D, ::System::Single& E9B7D1A2D8776E76, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode& FB585E9356EC7E34)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Single&, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode&))((::PBYTE)hIl2Cpp + F52868FCEA253FF1_AE23970ABAE86698_OFFSET))(E4BA836BA8CC972D, E9B7D1A2D8776E76, FB585E9356EC7E34);
	}

	static ::System::Single E8E1706E68D24065()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + F52868FCEA253FF1_E8E1706E68D24065_OFFSET))();
	}

	static ::System::Boolean A4269E36455B8572(::miHoYo::HYG::Entities::Entity E4BA836BA8CC972D, ::System::Single& E9B7D1A2D8776E76)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Single&))((::PBYTE)hIl2Cpp + F52868FCEA253FF1_A4269E36455B8572_OFFSET))(E4BA836BA8CC972D, E9B7D1A2D8776E76);
	}

	static ::System::Void EA68E86B798DD096(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::Single E9B7D1A2D8776E76, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode FB585E9356EC7E34, ::System::Collections::Generic::List_1<::UnityEngine::MiHoYoEffectRenderer*>* A525671F730C802B)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode, ::System::Collections::Generic::List_1<::UnityEngine::MiHoYoEffectRenderer*>*))((::PBYTE)hIl2Cpp + F52868FCEA253FF1_EA68E86B798DD096_OFFSET))(BC540AF61DCC47B7, E9B7D1A2D8776E76, FB585E9356EC7E34, A525671F730C802B);
	}

	static ::System::Boolean A29DE4C99BF30AFF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F52868FCEA253FF1_A29DE4C99BF30AFF_OFFSET))();
	}
};
