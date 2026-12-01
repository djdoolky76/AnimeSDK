#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LHFJMKAPMGD;
namespace MoleMole { class ConfigRoleAvatarIcon; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LHFJMKAPMGD_JOJBFNNANGI_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x183D0E60)
#define LHFJMKAPMGD_JOJBFNNANGI__CTOR_OFFSET UNITYSDK_OFFSET(0x183D0E50)

inline static constexpr unsigned int LHFJMKAPMGD_JOJBFNNANGI_TypeDefinitionIndex = 62306;

class LHFJMKAPMGD_JOJBFNNANGI : public ::System::Object
{
public:
	::LHFJMKAPMGD* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_JOJBFNNANGI__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigRoleAvatarIcon*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigRoleAvatarIcon*>*))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_JOJBFNNANGI_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
