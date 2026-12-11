#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTORIALMODULEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB3CD10)
#define PROTO_TUTORIALMODULEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3CD30)
#define PROTO_TUTORIALMODULEINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xBB3CD40)

namespace Proto
{
	inline static constexpr unsigned int TutorialModuleInfo___c_TypeDefinitionIndex = 9982;

	class TutorialModuleInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutorialModuleInfo___c_TypeDefinitionIndex)->GetStaticField(0xCF08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALMODULEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALMODULEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALMODULEINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
