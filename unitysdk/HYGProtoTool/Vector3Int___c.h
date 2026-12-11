#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_VECTOR3INT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C21C0)
#define HYGPROTOTOOL_VECTOR3INT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74C21E0)
#define HYGPROTOTOOL_VECTOR3INT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x74C21F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Vector3Int___c_TypeDefinitionIndex = 37741;

	class Vector3Int___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector3Int___c_TypeDefinitionIndex)->GetStaticField(0x1E220, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
