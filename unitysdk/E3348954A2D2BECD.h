#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Cutscene { class CsCutsceneVideoInfo; }

#define E3348954A2D2BECD_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xB8D6160)
#define E3348954A2D2BECD_E4C0051690950176_OFFSET UNITYSDK_OFFSET(0xB8D6200)
#define E3348954A2D2BECD_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB8D60C0)

inline static constexpr unsigned int E3348954A2D2BECD_TypeDefinitionIndex = 9341;

class E3348954A2D2BECD : public ::System::Object
{
public:
	static ::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo** StaticGet_E16AA0D54B0FAC8E()
	{
		return (::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo**)Il2CppClass::FromTypeDefinitionIndex(E3348954A2D2BECD_TypeDefinitionIndex)->GetStaticField(0xCB88, 2);
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E3348954A2D2BECD_F9F7B2FD87445509_OFFSET))();
	}

	static ::System::Void B5DD76581A6FC103(::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo*))((::PBYTE)hIl2Cpp + E3348954A2D2BECD_B5DD76581A6FC103_OFFSET))(B3024CD6CFE45067);
	}

	static ::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo* E4C0051690950176()
	{
		return ((::miHoYo::HYG::Cutscene::CsCutsceneVideoInfo*(*)())((::PBYTE)hIl2Cpp + E3348954A2D2BECD_E4C0051690950176_OFFSET))();
	}
};
