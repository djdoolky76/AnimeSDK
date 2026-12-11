#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_RELEASEDIDS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D09DA0)
#define HYGPROTOTOOL_RELEASEDIDS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D09DE0)
#define HYGPROTOTOOL_RELEASEDIDS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6D09DF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ReleasedIds___c_TypeDefinitionIndex = 34342;

	class ReleasedIds___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReleasedIds___c_TypeDefinitionIndex)->GetStaticField(0x1A6C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
