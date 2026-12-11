#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MESHGRID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B6040)
#define HYGPROTOTOOL_MESHGRID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67B6080)
#define HYGPROTOTOOL_MESHGRID___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x67B6090)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MeshGrid___c_TypeDefinitionIndex = 31651;

	class MeshGrid___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MeshGrid___c_TypeDefinitionIndex)->GetStaticField(0x16980, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
