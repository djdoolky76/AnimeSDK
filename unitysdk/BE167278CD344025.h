#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

#define BE167278CD344025_E7D142D586F17252_OFFSET UNITYSDK_OFFSET(0xD320880)
#define BE167278CD344025_F792E4054B742836_OFFSET UNITYSDK_OFFSET(0xD320BF0)
#define BE167278CD344025_FB0B1B1FC68E0A66_OFFSET UNITYSDK_OFFSET(0xD320710)
#define BE167278CD344025_FDD4EA1006F089B7_OFFSET UNITYSDK_OFFSET(0xD320A30)
#define BE167278CD344025_FE54D948D67A0326_OFFSET UNITYSDK_OFFSET(0xD320E40)
#define BE167278CD344025_FEB4D94A1CC55570_OFFSET UNITYSDK_OFFSET(0xD320CD0)
#define BE167278CD344025__CTOR_OFFSET UNITYSDK_OFFSET(0xD320BE0)

inline static constexpr unsigned int BE167278CD344025_TypeDefinitionIndex = 18080;

class BE167278CD344025 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE167278CD344025__CTOR_OFFSET))(this);
	}

	static ::System::Void FB0B1B1FC68E0A66(::Proto::LanguageType E195662459BB85EA)
	{
		return ((::System::Void(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + BE167278CD344025_FB0B1B1FC68E0A66_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean FDD4EA1006F089B7(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + BE167278CD344025_FDD4EA1006F089B7_OFFSET))(F001312809ED3B48);
	}

	static ::Proto::LanguageType F792E4054B742836()
	{
		return ((::Proto::LanguageType(*)())((::PBYTE)hIl2Cpp + BE167278CD344025_F792E4054B742836_OFFSET))();
	}

	static ::System::Void FEB4D94A1CC55570(::Proto::LanguageType E195662459BB85EA)
	{
		return ((::System::Void(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + BE167278CD344025_FEB4D94A1CC55570_OFFSET))(E195662459BB85EA);
	}

	static ::Proto::LanguageType FE54D948D67A0326()
	{
		return ((::Proto::LanguageType(*)())((::PBYTE)hIl2Cpp + BE167278CD344025_FE54D948D67A0326_OFFSET))();
	}

	static ::System::Boolean E7D142D586F17252(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + BE167278CD344025_E7D142D586F17252_OFFSET))(F001312809ED3B48);
	}
};
