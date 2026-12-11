#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63984B0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63984F0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6398500)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetEntityGadgetStateByGalaxyParam___c_TypeDefinitionIndex = 29273;

	class SetEntityGadgetStateByGalaxyParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetEntityGadgetStateByGalaxyParam___c_TypeDefinitionIndex)->GetStaticField(0x12C08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATEBYGALAXYPARAM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
