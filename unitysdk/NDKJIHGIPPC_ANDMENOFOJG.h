#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NDKJIHGIPPC_ANDMENOFOJG_FCBDMNMOOBG_OFFSET UNITYSDK_OFFSET(0x11EE77A0)
#define NDKJIHGIPPC_ANDMENOFOJG_IPOKJPMCEAM_OFFSET UNITYSDK_OFFSET(0x11EE77C0)
#define NDKJIHGIPPC_ANDMENOFOJG_OEAHBIDDFBG_OFFSET UNITYSDK_OFFSET(0x11EE7790)
#define NDKJIHGIPPC_ANDMENOFOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE7780)

inline static constexpr unsigned int NDKJIHGIPPC_ANDMENOFOJG_TypeDefinitionIndex = 78967;

class NDKJIHGIPPC_ANDMENOFOJG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_ANDMENOFOJG__CTOR_OFFSET))(this);
	}

	::System::Void OEAHBIDDFBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_ANDMENOFOJG_OEAHBIDDFBG_OFFSET))(this);
	}

	::System::Void FCBDMNMOOBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_ANDMENOFOJG_FCBDMNMOOBG_OFFSET))(this);
	}

	::System::Void IPOKJPMCEAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_ANDMENOFOJG_IPOKJPMCEAM_OFFSET))(this);
	}
};
