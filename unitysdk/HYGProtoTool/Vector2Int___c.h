#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_VECTOR2INT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x688AFE0)
#define HYGPROTOTOOL_VECTOR2INT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x688B000)
#define HYGPROTOTOOL_VECTOR2INT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x688B010)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Vector2Int___c_TypeDefinitionIndex = 31866;

	class Vector2Int___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector2Int___c_TypeDefinitionIndex)->GetStaticField(0x173C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
