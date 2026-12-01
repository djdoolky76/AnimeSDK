#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class KHGAAPJMBLL;
class MonoCustomPropertyUIControllerBase;
namespace MoleMole { class UIInLevelRoleHudWidgetChildWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define PFKOFDBOOJE_AKAEDLFEAMC_1_OFFSET UNITYSDK_OFFSET(0x1310D890)
#define PFKOFDBOOJE_AKAEDLFEAMC_OFFSET UNITYSDK_OFFSET(0x1310D370)
#define PFKOFDBOOJE_FKINNDEKMKF_OFFSET UNITYSDK_OFFSET(0x1310CD20)
#define PFKOFDBOOJE_GLCLONHAOHG_OFFSET UNITYSDK_OFFSET(0x1310DD60)
#define PFKOFDBOOJE_MCNMDNKLNKE_OFFSET UNITYSDK_OFFSET(0x1310D000)

inline static constexpr unsigned int PFKOFDBOOJE_TypeDefinitionIndex = 69485;

class PFKOFDBOOJE : public ::System::Object
{
public:
	static ::System::Boolean FKINNDEKMKF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_FKINNDEKMKF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void MCNMDNKLNKE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFKOFDBOOJE_MCNMDNKLNKE_OFFSET))();
	}

	static ::System::Void AKAEDLFEAMC(::MoleMole::UIInLevelRoleHudWidgetChildWindowController* GCEOMHGPMHK, ::KHGAAPJMBLL* IIEAGOBNLAM, ::System::Boolean GPBLHEIGBND, ::System::Func_2<::System::UInt32, ::MonoCustomPropertyUIControllerBase*>* KJDNNGJHGIL)
	{
		return ((::System::Void(*)(::MoleMole::UIInLevelRoleHudWidgetChildWindowController*, ::KHGAAPJMBLL*, ::System::Boolean, ::System::Func_2<::System::UInt32, ::MonoCustomPropertyUIControllerBase*>*))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_AKAEDLFEAMC_OFFSET))(GCEOMHGPMHK, IIEAGOBNLAM, GPBLHEIGBND, KJDNNGJHGIL);
	}

	static ::System::Void AKAEDLFEAMC_1(::UnityEngine::Transform* IHLDAGIKMKN, ::MoleMole::EntityHandle FJMKJNLDGLJ, ::System::Func_2<::System::UInt32, ::MonoCustomPropertyUIControllerBase*>* KJDNNGJHGIL)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::MoleMole::EntityHandle, ::System::Func_2<::System::UInt32, ::MonoCustomPropertyUIControllerBase*>*))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_AKAEDLFEAMC_1_OFFSET))(IHLDAGIKMKN, FJMKJNLDGLJ, KJDNNGJHGIL);
	}

	static ::System::Boolean GLCLONHAOHG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_GLCLONHAOHG_OFFSET))(GKLLGGAELNG);
	}
};
