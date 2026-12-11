#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BCF8D0)
#define HYGPROTOTOOL_ENTITYFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BCF8F0)
#define HYGPROTOTOOL_ENTITYFILTER___C___CCTOR_B__79_0_OFFSET UNITYSDK_OFFSET(0x6BCF900)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityFilter___c_TypeDefinitionIndex = 33601;

	class EntityFilter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityFilter___c_TypeDefinitionIndex)->GetStaticField(0x194F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__79_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER___C___CCTOR_B__79_0_OFFSET))(this);
		}
	};
}
