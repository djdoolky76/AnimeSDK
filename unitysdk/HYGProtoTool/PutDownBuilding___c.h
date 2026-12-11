#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_PUTDOWNBUILDING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x646C810)
#define HYGPROTOTOOL_PUTDOWNBUILDING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x646C850)
#define HYGPROTOTOOL_PUTDOWNBUILDING___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x646C860)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PutDownBuilding___c_TypeDefinitionIndex = 29644;

	class PutDownBuilding___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PutDownBuilding___c_TypeDefinitionIndex)->GetStaticField(0x143F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
