#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D37E00)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D37E40)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6D37E50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneNpcSpawnZoneConfig___c_TypeDefinitionIndex = 34423;

	class SceneNpcSpawnZoneConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneNpcSpawnZoneConfig___c_TypeDefinitionIndex)->GetStaticField(0x1A6E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
