#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define EEBOFBAAOOF___C_FCNGJHGOBIC_OFFSET UNITYSDK_OFFSET(0x14455060)
#define EEBOFBAAOOF___C_LCENFCEADBL_OFFSET UNITYSDK_OFFSET(0x14455070)
#define EEBOFBAAOOF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14455010)
#define EEBOFBAAOOF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14455050)

inline static constexpr unsigned int EEBOFBAAOOF___c_TypeDefinitionIndex = 86580;

class EEBOFBAAOOF___c : public ::System::Object
{
public:
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__21_1()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(EEBOFBAAOOF___c_TypeDefinitionIndex)->GetStaticField(0x33320);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEBOFBAAOOF___c_TypeDefinitionIndex)->GetStaticField(0x33328);
	}
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__21_0()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(EEBOFBAAOOF___c_TypeDefinitionIndex)->GetStaticField(0x33330);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEBOFBAAOOF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBOFBAAOOF___C__CTOR_OFFSET))(this);
	}

	::System::Void FCNGJHGOBIC(::LOGKGHOKKFF* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + EEBOFBAAOOF___C_FCNGJHGOBIC_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void LCENFCEADBL(::LOGKGHOKKFF* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + EEBOFBAAOOF___C_LCENFCEADBL_OFFSET))(this, LGIIGKBOHCO);
	}
};
