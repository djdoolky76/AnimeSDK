#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x715EBD0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x715EBF0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x715EC00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByGalaxyPosition___c_TypeDefinitionIndex = 36118;

	class FilterEntityByGalaxyPosition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByGalaxyPosition___c_TypeDefinitionIndex)->GetStaticField(0x1C8D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
