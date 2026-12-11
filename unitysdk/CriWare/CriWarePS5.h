#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIWARE_CRIWAREPS5_SETUPFILESYSTEM_OFFSET UNITYSDK_OFFSET(0xD93FA30)
#define CRIWARE_CRIWAREPS5__CTOR_OFFSET UNITYSDK_OFFSET(0xD93FA20)

namespace CriWare
{
	inline static constexpr unsigned int CriWarePS5_TypeDefinitionIndex = 57485;

	class CriWarePS5 : public ::System::Object
	{
	public:
		// static const ::System::Int32 SystemUserID = 0xFF; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPS5__CTOR_OFFSET))(this);
		}

		static ::System::Void SetupFileSystem(::System::Boolean B89C25D92ED7F9DE)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPS5_SETUPFILESYSTEM_OFFSET))(B89C25D92ED7F9DE);
		}
	};
}
