#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Conditional.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/MoleMole/AIAnimatorParamType.h"
#include "unitysdk/MoleMole/AICompareType.h"

class DKDEPLEBEDP;
namespace BehaviorDesigner::Runtime { class SharedBool; }
namespace BehaviorDesigner::Runtime { class SharedFloat; }
namespace BehaviorDesigner::Runtime { class SharedInt; }
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace MoleMole { class SharedGameEntity; }

#define MOLEMOLE_PARAMETERCOMPARISON_COMPAREBOOL_OFFSET UNITYSDK_OFFSET(0x1B4385E0)
#define MOLEMOLE_PARAMETERCOMPARISON_COMPAREFLOAT_OFFSET UNITYSDK_OFFSET(0x1B438070)
#define MOLEMOLE_PARAMETERCOMPARISON_COMPAREINT_OFFSET UNITYSDK_OFFSET(0x1B438380)
#define MOLEMOLE_PARAMETERCOMPARISON_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1B437B00)
#define MOLEMOLE_PARAMETERCOMPARISON_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B437EA0)
#define MOLEMOLE_PARAMETERCOMPARISON_PARAMCHECK_OFFSET UNITYSDK_OFFSET(0x1B437F40)
#define MOLEMOLE_PARAMETERCOMPARISON__CTOR_OFFSET UNITYSDK_OFFSET(0x1B438840)
#define MOLEMOLE_PARAMETERCOMPARISON___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1B4388E0)
#define MOLEMOLE_PARAMETERCOMPARISON___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B438970)

namespace MoleMole
{
	inline static constexpr unsigned int ParameterComparison_TypeDefinitionIndex = 46982;

	class ParameterComparison : public ::BehaviorDesigner::Runtime::Tasks::Conditional
	{
	public:
		::DKDEPLEBEDP* characterAnimatorComponent; // 0x50
		::BehaviorDesigner::Runtime::SharedString* ParameterName; // 0x58
		::BehaviorDesigner::Runtime::SharedFloat* FloatValue; // 0x60
		::BehaviorDesigner::Runtime::SharedInt* IntValue; // 0x68
		::BehaviorDesigner::Runtime::SharedBool* BoolValue; // 0x70
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x78
		::MoleMole::AICompareType CompareType; // 0x80
		::MoleMole::AIAnimatorParamType ParameterType; // 0x84
		::System::Int32 _animatorInstanceId; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_ONUPDATE_OFFSET))(this);
		}

		::System::Boolean CompareBool(::System::Boolean isTrigger)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_COMPAREBOOL_OFFSET))(this, isTrigger);
		}

		::System::Boolean CompareInt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_COMPAREINT_OFFSET))(this);
		}

		::System::Boolean CompareFloat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_COMPAREFLOAT_OFFSET))(this);
		}

		::System::Boolean ParamCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON_PARAMCHECK_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARAMETERCOMPARISON___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
