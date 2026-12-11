#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C3030)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64C3070)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x64C3080)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateGridEntityNearByEntity___c_TypeDefinitionIndex = 29818;

	class CreateGridEntityNearByEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateGridEntityNearByEntity___c_TypeDefinitionIndex)->GetStaticField(0x143A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITY___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
