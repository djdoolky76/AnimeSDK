#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIAnimationFunctionSet; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LBIIPJOKLJG_GIPGGCFHOHE_OAILBBLDNAF_OFFSET UNITYSDK_OFFSET(0x1652B5A0)
#define LBIIPJOKLJG_GIPGGCFHOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1652B590)

inline static constexpr unsigned int LBIIPJOKLJG_GIPGGCFHOHE_TypeDefinitionIndex = 48184;

class LBIIPJOKLJG_GIPGGCFHOHE : public ::System::Object
{
public:
	::System::String* COJHGAPJFHC; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>* CJOMFDLAFLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_GIPGGCFHOHE__CTOR_OFFSET))(this);
	}

	::System::Void OAILBBLDNAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_GIPGGCFHOHE_OAILBBLDNAF_OFFSET))(this);
	}
};
