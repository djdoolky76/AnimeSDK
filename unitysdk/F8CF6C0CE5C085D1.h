#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::ScenePrefab { class ScenePrefabConfig; }

#define F8CF6C0CE5C085D1_A72EB34B933D795A_OFFSET UNITYSDK_OFFSET(0xA3233C0)
#define F8CF6C0CE5C085D1_AD98057B32E290EB_OFFSET UNITYSDK_OFFSET(0xA3233B0)
#define F8CF6C0CE5C085D1_B6CEC31BD3C3DBB9_OFFSET UNITYSDK_OFFSET(0xA3232B0)
#define F8CF6C0CE5C085D1_BDD6818DC3772B4F_OFFSET UNITYSDK_OFFSET(0xA323490)
#define F8CF6C0CE5C085D1_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA323560)
#define F8CF6C0CE5C085D1_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA3232D0)
#define F8CF6C0CE5C085D1_EA2EB8112446CEE1_OFFSET UNITYSDK_OFFSET(0xA3234A0)
#define F8CF6C0CE5C085D1_F304904CC9FA3278_OFFSET UNITYSDK_OFFSET(0xA323290)
#define F8CF6C0CE5C085D1_F90D6B2E390CEDC4_OFFSET UNITYSDK_OFFSET(0xA3232A0)
#define F8CF6C0CE5C085D1_FB715D49C7412225_OFFSET UNITYSDK_OFFSET(0xA323280)
#define F8CF6C0CE5C085D1__CTOR_OFFSET UNITYSDK_OFFSET(0xA3232C0)

inline static constexpr unsigned int F8CF6C0CE5C085D1_TypeDefinitionIndex = 24585;

class F8CF6C0CE5C085D1 : public ::System::Object
{
public:
	::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* F6BC81B4AA525D29; // 0x10
	::UnityEngine::Transform* B87C0B919173369D; // 0x18
	::System::Boolean BD04E4A70C364073; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1__CTOR_OFFSET))(this);
	}

	::System::Void FB715D49C7412225(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_FB715D49C7412225_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* F304904CC9FA3278()
	{
		return ((::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_F304904CC9FA3278_OFFSET))(this);
	}

	::System::Boolean F90D6B2E390CEDC4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_F90D6B2E390CEDC4_OFFSET))(this);
	}

	::UnityEngine::Transform* B6CEC31BD3C3DBB9()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_B6CEC31BD3C3DBB9_OFFSET))(this);
	}

	::System::Void E84542482F940AEF(::UnityEngine::Transform* BF8C417F89682FFC, ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_E84542482F940AEF_OFFSET))(this, BF8C417F89682FFC, F060E33C3417F783);
	}

	::System::Void AD98057B32E290EB(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_AD98057B32E290EB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A72EB34B933D795A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_A72EB34B933D795A_OFFSET))(this);
	}

	::System::Void BDD6818DC3772B4F(::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_BDD6818DC3772B4F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EA2EB8112446CEE1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_EA2EB8112446CEE1_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CF6C0CE5C085D1_E01ABC239F0E88C1_OFFSET))(this);
	}
};
