#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_IAAIPJOJHLA_DLMKCLBCMEP_OFFSET UNITYSDK_OFFSET(0x16BC08F0)
#define MONBCBMIMFC_IAAIPJOJHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC08E0)

inline static constexpr unsigned int MONBCBMIMFC_IAAIPJOJHLA_TypeDefinitionIndex = 60419;

class MONBCBMIMFC_IAAIPJOJHLA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x10
	::System::Boolean KCOALJDIJOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IAAIPJOJHLA__CTOR_OFFSET))(this);
	}

	::System::Void DLMKCLBCMEP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IAAIPJOJHLA_DLMKCLBCMEP_OFFSET))(this, KGJJFADDCOI);
	}
};
