#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAINSCENECOMPANIONSTARRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x715B910)
#define PROTO_MAINSCENECOMPANIONSTARRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x715B950)
#define PROTO_MAINSCENECOMPANIONSTARRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x715B960)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCompanionStarRsp___c_TypeDefinitionIndex = 36108;

	class MainSceneCompanionStarRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCompanionStarRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CA20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
