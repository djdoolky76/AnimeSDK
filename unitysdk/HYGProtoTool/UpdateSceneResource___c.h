#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_UPDATESCENERESOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6219170)
#define HYGPROTOTOOL_UPDATESCENERESOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62191B0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x62191C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpdateSceneResource___c_TypeDefinitionIndex = 26083;

	class UpdateSceneResource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateSceneResource___c_TypeDefinitionIndex)->GetStaticField(0x111A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
