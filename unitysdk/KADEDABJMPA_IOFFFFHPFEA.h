#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KADEDABJMPA;
namespace System { class Action; }

#define KADEDABJMPA_IOFFFFHPFEA_EOPGIDDGKDE_OFFSET UNITYSDK_OFFSET(0x1811F1F0)
#define KADEDABJMPA_IOFFFFHPFEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1811F1E0)

inline static constexpr unsigned int KADEDABJMPA_IOFFFFHPFEA_TypeDefinitionIndex = 90910;

class KADEDABJMPA_IOFFFFHPFEA : public ::System::Object
{
public:
	::KADEDABJMPA* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADEDABJMPA_IOFFFFHPFEA__CTOR_OFFSET))(this);
	}

	::System::Void EOPGIDDGKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADEDABJMPA_IOFFFFHPFEA_EOPGIDDGKDE_OFFSET))(this);
	}
};
