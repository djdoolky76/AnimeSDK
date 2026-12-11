#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InputFramework/PointerHoldStyle.h"

class FF54566880B546F8;

#define FAE86D677ACE813E_BF4F3D39DC493088_OFFSET UNITYSDK_OFFSET(0x892C170)
#define FAE86D677ACE813E__CCTOR_OFFSET UNITYSDK_OFFSET(0x892C120)

inline static constexpr unsigned int FAE86D677ACE813E_TypeDefinitionIndex = 19770;

class FAE86D677ACE813E : public ::System::Object
{
public:
	static ::FF54566880B546F8** StaticGet_B55FBB6F992AD1D5()
	{
		return (::FF54566880B546F8**)Il2CppClass::FromTypeDefinitionIndex(FAE86D677ACE813E_TypeDefinitionIndex)->GetStaticField(0x6CB8, 2);
	}
	static ::FF54566880B546F8** StaticGet_FA2F115ADAF2D9BA()
	{
		return (::FF54566880B546F8**)Il2CppClass::FromTypeDefinitionIndex(FAE86D677ACE813E_TypeDefinitionIndex)->GetStaticField(0x6CC0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAE86D677ACE813E__CCTOR_OFFSET))();
	}

	static ::FF54566880B546F8* BF4F3D39DC493088(::miHoYo::HYG::InputFramework::PointerHoldStyle BF5A4BA0841CCB5A)
	{
		return ((::FF54566880B546F8*(*)(::miHoYo::HYG::InputFramework::PointerHoldStyle))((::PBYTE)hIl2Cpp + FAE86D677ACE813E_BF4F3D39DC493088_OFFSET))(BF5A4BA0841CCB5A);
	}
};
