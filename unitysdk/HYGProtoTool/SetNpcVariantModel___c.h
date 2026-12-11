#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETNPCVARIANTMODEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C79D70)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C79DB0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6C79DC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcVariantModel___c_TypeDefinitionIndex = 34007;

	class SetNpcVariantModel___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetNpcVariantModel___c_TypeDefinitionIndex)->GetStaticField(0x1A140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
