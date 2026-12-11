#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA84F470)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA84F490)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xA84F4A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int HabitatSiteExistExtension___c_TypeDefinitionIndex = 3258;

	class HabitatSiteExistExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HabitatSiteExistExtension___c_TypeDefinitionIndex)->GetStaticField(0xA980, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
