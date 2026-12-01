#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CFEIOCMOAGK_KBPOLPIDPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18374F50)

inline static constexpr unsigned int CFEIOCMOAGK_KBPOLPIDPEC_TypeDefinitionIndex = 41855;

class CFEIOCMOAGK_KBPOLPIDPEC : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIBaseController*>* IDLCAECHGED; // 0x10
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x18
	::System::String* IIGFKGGJACH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_KBPOLPIDPEC__CTOR_OFFSET))(this);
	}
};
