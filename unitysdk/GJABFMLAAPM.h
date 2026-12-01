#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }

#define GJABFMLAAPM_EPJPKGLJFCK_OFFSET UNITYSDK_OFFSET(0x13A10D50)
#define GJABFMLAAPM_LKEFCAMIAPI_OFFSET UNITYSDK_OFFSET(0x13A10BA0)

inline static constexpr unsigned int GJABFMLAAPM_TypeDefinitionIndex = 60690;

class GJABFMLAAPM : public ::System::Object
{
public:
	static ::MiHoYo::SDK::JSONNode* LKEFCAMIAPI(::System::String* NGMILGINFFK)
	{
		return ((::MiHoYo::SDK::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + GJABFMLAAPM_LKEFCAMIAPI_OFFSET))(NGMILGINFFK);
	}

	static ::System::String* EPJPKGLJFCK(::MiHoYo::SDK::JSONObject* JGCCAFDGGBA, ::System::UInt64 DJEGCHBHFFA)
	{
		return ((::System::String*(*)(::MiHoYo::SDK::JSONObject*, ::System::UInt64))((::PBYTE)hIl2Cpp + GJABFMLAAPM_EPJPKGLJFCK_OFFSET))(JGCCAFDGGBA, DJEGCHBHFFA);
	}
};
