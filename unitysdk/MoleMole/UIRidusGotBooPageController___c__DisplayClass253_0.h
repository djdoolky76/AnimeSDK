#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCECKFOKMLK.h"
#include "unitysdk/HBMAFLGJPCP.h"
#include "unitysdk/System/Object.h"

class GPHBBJEAELA;
class ONBFNGBIIAH;
namespace MoleMole { class RidusGotBooSkillEx; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS253_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18411A60)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS253_0__GENERATESIMPLESKILLDATA_B__0_OFFSET UNITYSDK_OFFSET(0x18419920)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPageController___c__DisplayClass253_0_TypeDefinitionIndex = 83564;

	class UIRidusGotBooPageController___c__DisplayClass253_0 : public ::System::Object
	{
	public:
		::System::Func_2<::ONBFNGBIIAH*, ::System::String*>* getColorFunc; // 0x10
		::HBMAFLGJPCP qteResult; // 0x18
		::GCECKFOKMLK skillType; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS253_0__CTOR_OFFSET))(this);
		}

		::MoleMole::RidusGotBooSkillEx* _GenerateSimpleSkillData_b__0(::GPHBBJEAELA* x)
		{
			return ((::MoleMole::RidusGotBooSkillEx*(*)(::PVOID, ::GPHBBJEAELA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS253_0__GENERATESIMPLESKILLDATA_B__0_OFFSET))(this, x);
		}
	};
}
