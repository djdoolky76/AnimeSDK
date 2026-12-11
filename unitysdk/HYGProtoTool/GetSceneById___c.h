#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GETSCENEBYID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72249F0)
#define HYGPROTOTOOL_GETSCENEBYID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7224A10)
#define HYGPROTOTOOL_GETSCENEBYID___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7224A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneById___c_TypeDefinitionIndex = 36599;

	class GetSceneById___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetSceneById___c_TypeDefinitionIndex)->GetStaticField(0x1D1D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYID___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYID___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYID___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
