#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono { class X509PalImpl; }

#define MONO_X509PAL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14A0F260)

namespace Mono
{
	inline static constexpr unsigned int X509Pal_TypeDefinitionIndex = 49892;

	class X509Pal : public ::System::Object
	{
	public:
		static ::Mono::X509PalImpl* get_Instance()
		{
			return ((::Mono::X509PalImpl*(*)())((::PBYTE)hIl2Cpp + MONO_X509PAL_GET_INSTANCE_OFFSET))();
		}
	};
}
