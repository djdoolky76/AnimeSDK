#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x75082C0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7508300)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7508310)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BatchUpdateEntityByGalaxy___c_TypeDefinitionIndex = 37885;

	class BatchUpdateEntityByGalaxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateEntityByGalaxy___c_TypeDefinitionIndex)->GetStaticField(0x1E568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
