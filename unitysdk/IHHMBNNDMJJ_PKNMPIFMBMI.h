#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace MoleMole { class UIBaseController; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define IHHMBNNDMJJ_PKNMPIFMBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E0F460)

inline static constexpr unsigned int IHHMBNNDMJJ_PKNMPIFMBMI_TypeDefinitionIndex = 85264;

class IHHMBNNDMJJ_PKNMPIFMBMI : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FLIAMJLGDOO; // 0x10
	::System::Func_2<::OFIKNGFFHBL*, ::System::Boolean>* EBMIBIHCEPK; // 0x18
	::System::Func_1<::System::Boolean>* AMFOOOGBIHK; // 0x20
	::System::Func_1<::System::Boolean>* KCCPNKCPCAE; // 0x28
	::MoleMole::UIBaseController* EEBGKEBJIOD; // 0x30
	::System::Int32 HIEFBLJIGBM; // 0x38
	::System::Boolean HPLJNFHABBN; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_PKNMPIFMBMI__CTOR_OFFSET))(this);
	}
};
