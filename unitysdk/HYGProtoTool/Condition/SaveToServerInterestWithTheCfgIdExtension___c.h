#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8E8990)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB8E89B0)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xB8E89C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SaveToServerInterestWithTheCfgIdExtension___c_TypeDefinitionIndex = 9356;

	class SaveToServerInterestWithTheCfgIdExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveToServerInterestWithTheCfgIdExtension___c_TypeDefinitionIndex)->GetStaticField(0xCB68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERINTERESTWITHTHECFGIDEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
