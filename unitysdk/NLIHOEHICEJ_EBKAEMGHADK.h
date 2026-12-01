#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBPDGBJMFPA;
namespace System { class Action; }

#define NLIHOEHICEJ_EBKAEMGHADK_KKGLKAOOCPM_OFFSET UNITYSDK_OFFSET(0x17028970)
#define NLIHOEHICEJ_EBKAEMGHADK__CTOR_OFFSET UNITYSDK_OFFSET(0x17028960)

inline static constexpr unsigned int NLIHOEHICEJ_EBKAEMGHADK_TypeDefinitionIndex = 39380;

class NLIHOEHICEJ_EBKAEMGHADK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EBKAEMGHADK__CTOR_OFFSET))(this);
	}

	::System::Void KKGLKAOOCPM(::FBPDGBJMFPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FBPDGBJMFPA*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EBKAEMGHADK_KKGLKAOOCPM_OFFSET))(this, KGJJFADDCOI);
	}
};
