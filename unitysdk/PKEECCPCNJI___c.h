#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define PKEECCPCNJI___C_HHMKPPCPCLG_OFFSET UNITYSDK_OFFSET(0x18784DA0)
#define PKEECCPCNJI___C_LOKDBDIFKKL_OFFSET UNITYSDK_OFFSET(0x18784DB0)
#define PKEECCPCNJI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18784D50)
#define PKEECCPCNJI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18784D90)

inline static constexpr unsigned int PKEECCPCNJI___c_TypeDefinitionIndex = 68725;

class PKEECCPCNJI___c : public ::System::Object
{
public:
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__10_1()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(PKEECCPCNJI___c_TypeDefinitionIndex)->GetStaticField(0x3CE50);
	}
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__10_0()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(PKEECCPCNJI___c_TypeDefinitionIndex)->GetStaticField(0x3CE58);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PKEECCPCNJI___c_TypeDefinitionIndex)->GetStaticField(0x3CE60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKEECCPCNJI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEECCPCNJI___C__CTOR_OFFSET))(this);
	}

	::System::Void HHMKPPCPCLG(::LOGKGHOKKFF* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + PKEECCPCNJI___C_HHMKPPCPCLG_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void LOKDBDIFKKL(::LOGKGHOKKFF* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + PKEECCPCNJI___C_LOKDBDIFKKL_OFFSET))(this, LGIIGKBOHCO);
	}
};
