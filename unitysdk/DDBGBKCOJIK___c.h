#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJJBOGDNLGL;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define DDBGBKCOJIK___C_BANAAMLJHHL_OFFSET UNITYSDK_OFFSET(0x17059E00)
#define DDBGBKCOJIK___C_HONCCBDGNLA_OFFSET UNITYSDK_OFFSET(0x17059DC0)
#define DDBGBKCOJIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17059D70)
#define DDBGBKCOJIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17059DB0)

inline static constexpr unsigned int DDBGBKCOJIK___c_TypeDefinitionIndex = 83349;

class DDBGBKCOJIK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DDBGBKCOJIK___c_TypeDefinitionIndex)->GetStaticField(0x52DC0);
	}
	static ::System::Action_1<::MJJBOGDNLGL*>** StaticGet___9__16_1()
	{
		return (::System::Action_1<::MJJBOGDNLGL*>**)Il2CppClass::FromTypeDefinitionIndex(DDBGBKCOJIK___c_TypeDefinitionIndex)->GetStaticField(0x52DC8);
	}
	static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__20_1()
	{
		return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DDBGBKCOJIK___c_TypeDefinitionIndex)->GetStaticField(0x52DD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDBGBKCOJIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBGBKCOJIK___C__CTOR_OFFSET))(this);
	}

	::System::String* HONCCBDGNLA(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDBGBKCOJIK___C_HONCCBDGNLA_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void BANAAMLJHHL(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + DDBGBKCOJIK___C_BANAAMLJHHL_OFFSET))(this, KGJJFADDCOI);
	}
};
