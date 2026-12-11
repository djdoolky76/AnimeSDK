#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ASYNCPRELOADMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC17E9F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AsyncPreloadManager_TypeDefinitionIndex = 11780;

	class AsyncPreloadManager : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__maxFileLoadOnce()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AsyncPreloadManager_TypeDefinitionIndex)->GetStaticField(0x862C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASYNCPRELOADMANAGER__CCTOR_OFFSET))();
		}
	};
}
