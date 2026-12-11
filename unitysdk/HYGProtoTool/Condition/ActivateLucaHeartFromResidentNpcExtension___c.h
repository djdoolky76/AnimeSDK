#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA78280)
#define HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCA782A0)
#define HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xCA782B0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ActivateLucaHeartFromResidentNpcExtension___c_TypeDefinitionIndex = 1537;

	class ActivateLucaHeartFromResidentNpcExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivateLucaHeartFromResidentNpcExtension___c_TypeDefinitionIndex)->GetStaticField(0xFF58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVATELUCAHEARTFROMRESIDENTNPCEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
