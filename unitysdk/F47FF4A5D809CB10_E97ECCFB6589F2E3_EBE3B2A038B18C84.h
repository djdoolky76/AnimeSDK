#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define F47FF4A5D809CB10_E97ECCFB6589F2E3_EBE3B2A038B18C84__CCTOR_OFFSET UNITYSDK_OFFSET(0x8DEB600)

inline static constexpr unsigned int F47FF4A5D809CB10_E97ECCFB6589F2E3_EBE3B2A038B18C84_TypeDefinitionIndex = 21339;

class F47FF4A5D809CB10_E97ECCFB6589F2E3_EBE3B2A038B18C84 : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_F3D12B6DDB679579()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(F47FF4A5D809CB10_E97ECCFB6589F2E3_EBE3B2A038B18C84_TypeDefinitionIndex)->GetStaticField(0x6400, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F47FF4A5D809CB10_E97ECCFB6589F2E3_EBE3B2A038B18C84__CCTOR_OFFSET))();
	}
};
