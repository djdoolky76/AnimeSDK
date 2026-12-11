#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF7C200)
#define HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7C220)
#define HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xAF7C230)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ItemMaxSizeScaleGreaterOrEqualExt___c_TypeDefinitionIndex = 5637;

	class ItemMaxSizeScaleGreaterOrEqualExt___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemMaxSizeScaleGreaterOrEqualExt___c_TypeDefinitionIndex)->GetStaticField(0xB818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ITEMMAXSIZESCALEGREATEROREQUALEXT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
