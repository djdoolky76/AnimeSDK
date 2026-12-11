#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6391DC0)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6391E00)
#define HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6391E10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ApplyGlobalSceneJson___c_TypeDefinitionIndex = 29261;

	class ApplyGlobalSceneJson___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ApplyGlobalSceneJson___c_TypeDefinitionIndex)->GetStaticField(0x12BB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_APPLYGLOBALSCENEJSON___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
