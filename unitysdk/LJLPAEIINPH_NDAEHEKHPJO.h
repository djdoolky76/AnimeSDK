#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LJLPAEIINPH;
namespace MoleMole::Config { class ConfigAvatarLayoutCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LJLPAEIINPH_NDAEHEKHPJO_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x15D95BC0)
#define LJLPAEIINPH_NDAEHEKHPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D95BB0)

inline static constexpr unsigned int LJLPAEIINPH_NDAEHEKHPJO_TypeDefinitionIndex = 46515;

class LJLPAEIINPH_NDAEHEKHPJO : public ::System::Object
{
public:
	::LJLPAEIINPH* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPAEIINPH_NDAEHEKHPJO__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAvatarLayoutCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAvatarLayoutCamera*>*))((::PBYTE)hIl2Cpp + LJLPAEIINPH_NDAEHEKHPJO_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
