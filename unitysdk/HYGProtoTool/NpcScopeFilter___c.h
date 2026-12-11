#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCSCOPEFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6556930)
#define HYGPROTOTOOL_NPCSCOPEFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6556970)
#define HYGPROTOTOOL_NPCSCOPEFILTER___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6556980)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcScopeFilter___c_TypeDefinitionIndex = 30206;

	class NpcScopeFilter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcScopeFilter___c_TypeDefinitionIndex)->GetStaticField(0x14D78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
