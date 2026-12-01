#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsComponentTask_1.h"
#include "unitysdk/System/Object.h"

class DAIOPBANLIE;
class MFGAHCEBGLE;
class NPMDJLIFFLE;

#define DOOKDIPHNPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BD8210)

inline static constexpr unsigned int DOOKDIPHNPL_TypeDefinitionIndex = 77397;

class DOOKDIPHNPL : public ::System::Object
{
public:
	static ::Nap::NapECS::EcsComponentTask_1<::DAIOPBANLIE*>* StaticGet_KBHLMJFPAGH()
	{
		return (::Nap::NapECS::EcsComponentTask_1<::DAIOPBANLIE*>*)Il2CppClass::FromTypeDefinitionIndex(DOOKDIPHNPL_TypeDefinitionIndex)->GetStaticField(0x38FF0);
	}
	static ::Nap::NapECS::EcsComponentTask_1<::NPMDJLIFFLE*>* StaticGet_GHPIGEBJLAA()
	{
		return (::Nap::NapECS::EcsComponentTask_1<::NPMDJLIFFLE*>*)Il2CppClass::FromTypeDefinitionIndex(DOOKDIPHNPL_TypeDefinitionIndex)->GetStaticField(0x39080);
	}
	static ::Nap::NapECS::EcsComponentTask_1<::MFGAHCEBGLE*>* StaticGet_JOCEHBKNJAA()
	{
		return (::Nap::NapECS::EcsComponentTask_1<::MFGAHCEBGLE*>*)Il2CppClass::FromTypeDefinitionIndex(DOOKDIPHNPL_TypeDefinitionIndex)->GetStaticField(0x39110);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOOKDIPHNPL__CCTOR_OFFSET))();
	}
};
