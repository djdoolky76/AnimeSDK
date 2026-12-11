#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETOVERRIDEWEATHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A97F10)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A97F50)
#define HYGPROTOTOOL_SETOVERRIDEWEATHER___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6A97F60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetOverrideWeather___c_TypeDefinitionIndex = 33177;

	class SetOverrideWeather___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetOverrideWeather___c_TypeDefinitionIndex)->GetStaticField(0x19088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETOVERRIDEWEATHER___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
