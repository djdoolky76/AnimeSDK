#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYCROPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D92BF0)
#define HYGPROTOTOOL_ENTITYCROPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D92C30)
#define HYGPROTOTOOL_ENTITYCROPINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7D92C40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityCropInfo___c_TypeDefinitionIndex = 39126;

	class EntityCropInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityCropInfo___c_TypeDefinitionIndex)->GetStaticField(0x1F4F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
