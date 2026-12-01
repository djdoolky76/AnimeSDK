#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }

#define GMLFLFANBOK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x152034A0)
#define GMLFLFANBOK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15203340)
#define GMLFLFANBOK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15203420)
#define GMLFLFANBOK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x152032F0)
#define GMLFLFANBOK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15203390)
#define GMLFLFANBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x15203410)

inline static constexpr unsigned int GMLFLFANBOK_TypeDefinitionIndex = 79907;

class GMLFLFANBOK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x28; // 0x0
	::System::Action_1<::UnityEngine::Vector3>* AKFOHCCJODE; // 0x48
	::System::Int32 DLAFJGJIDHB; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMLFLFANBOK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFLFANBOK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFLFANBOK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFLFANBOK_GETCLASSID_OFFSET))(this);
	}

	static ::GMLFLFANBOK* GNKOMIEMKDG()
	{
		return ((::GMLFLFANBOK*(*)())((::PBYTE)hIl2Cpp + GMLFLFANBOK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFLFANBOK_DIOHMLKHOHL_OFFSET))(this);
	}
};
