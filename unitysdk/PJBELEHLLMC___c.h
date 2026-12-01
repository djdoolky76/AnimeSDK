#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define PJBELEHLLMC___C_AGPOFMBLEAP_OFFSET UNITYSDK_OFFSET(0x1B8C5AE0)
#define PJBELEHLLMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8C5A90)
#define PJBELEHLLMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C5AD0)

inline static constexpr unsigned int PJBELEHLLMC___c_TypeDefinitionIndex = 96561;

class PJBELEHLLMC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PJBELEHLLMC___c_TypeDefinitionIndex)->GetStaticField(0x400F0);
	}
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(PJBELEHLLMC___c_TypeDefinitionIndex)->GetStaticField(0x400F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJBELEHLLMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBELEHLLMC___C__CTOR_OFFSET))(this);
	}

	::System::Void AGPOFMBLEAP(::LOGKGHOKKFF* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + PJBELEHLLMC___C_AGPOFMBLEAP_OFFSET))(this, LGIIGKBOHCO);
	}
};
