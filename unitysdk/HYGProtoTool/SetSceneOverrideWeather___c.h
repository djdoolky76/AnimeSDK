#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6900DA0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6900DE0)
#define HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6900DF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetSceneOverrideWeather___c_TypeDefinitionIndex = 32105;

	class SetSceneOverrideWeather___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetSceneOverrideWeather___c_TypeDefinitionIndex)->GetStaticField(0x17BC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSCENEOVERRIDEWEATHER___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
