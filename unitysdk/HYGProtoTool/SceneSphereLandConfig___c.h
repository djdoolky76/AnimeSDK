#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENESPHERELANDCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x631F280)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x631F2C0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x631F2D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneSphereLandConfig___c_TypeDefinitionIndex = 28971;

	class SceneSphereLandConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneSphereLandConfig___c_TypeDefinitionIndex)->GetStaticField(0x124A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
