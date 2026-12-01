#pragma once
#include "unitysdk/unitysdk.h"

#define RICHTAP_RICHTAPMANAGER_ONAPPLICATIONAWAKEN_OFFSET UNITYSDK_OFFSET(0x20D24D70)
#define RICHTAP_RICHTAPMANAGER_ONAPPLICATIONQUITTING_OFFSET UNITYSDK_OFFSET(0x20D24F90)
#define RICHTAP_RICHTAPMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x20D25010)

namespace RichTap
{
	inline static constexpr unsigned int RichtapManager_TypeDefinitionIndex = 37659;

	class RichtapManager
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RICHTAP_RICHTAPMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnApplicationAwaken()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RICHTAP_RICHTAPMANAGER_ONAPPLICATIONAWAKEN_OFFSET))(this);
		}

		::System::Void OnApplicationQuitting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RICHTAP_RICHTAPMANAGER_ONAPPLICATIONQUITTING_OFFSET))(this);
		}
	};
}
