#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHBJJAOKBLA_ADFAODJIFAP_OFFSET UNITYSDK_OFFSET(0x189A52E0)
#define JHBJJAOKBLA_IGEOIFAOEPO_OFFSET UNITYSDK_OFFSET(0x189A53F0)
#define JHBJJAOKBLA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x189A5350)
#define JHBJJAOKBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x189A52D0)

inline static constexpr unsigned int JHBJJAOKBLA_TypeDefinitionIndex = 21701;

class JHBJJAOKBLA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBJJAOKBLA__CTOR_OFFSET))(this);
	}

	::System::Void ADFAODJIFAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBJJAOKBLA_ADFAODJIFAP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBJJAOKBLA_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void IGEOIFAOEPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBJJAOKBLA_IGEOIFAOEPO_OFFSET))(this);
	}
};
