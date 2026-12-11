#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5D8820)
#define HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D8840)
#define HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xA5D8850)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ObtainedCreatureCountAtMaxSizeScaleExtension___c_TypeDefinitionIndex = 2722;

	class ObtainedCreatureCountAtMaxSizeScaleExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObtainedCreatureCountAtMaxSizeScaleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OBTAINEDCREATURECOUNTATMAXSIZESCALEEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
