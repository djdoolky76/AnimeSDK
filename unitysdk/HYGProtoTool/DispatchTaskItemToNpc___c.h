#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2CC20)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2CC60)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7F2CC70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DispatchTaskItemToNpc___c_TypeDefinitionIndex = 39786;

	class DispatchTaskItemToNpc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DispatchTaskItemToNpc___c_TypeDefinitionIndex)->GetStaticField(0x1FD98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
