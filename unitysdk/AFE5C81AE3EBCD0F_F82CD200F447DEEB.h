#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }

#define AFE5C81AE3EBCD0F_F82CD200F447DEEB_E56BF94F89594969_OFFSET UNITYSDK_OFFSET(0xA933350)
#define AFE5C81AE3EBCD0F_F82CD200F447DEEB__CTOR_OFFSET UNITYSDK_OFFSET(0xA930950)

inline static constexpr unsigned int AFE5C81AE3EBCD0F_F82CD200F447DEEB_TypeDefinitionIndex = 3611;

class AFE5C81AE3EBCD0F_F82CD200F447DEEB : public ::System::Object
{
public:
	::MiHoYo::SDK::JSONObject* EE70212EDBFEFA58; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFE5C81AE3EBCD0F_F82CD200F447DEEB__CTOR_OFFSET))(this);
	}

	::System::Void E56BF94F89594969(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AFE5C81AE3EBCD0F_F82CD200F447DEEB_E56BF94F89594969_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
	}
};
