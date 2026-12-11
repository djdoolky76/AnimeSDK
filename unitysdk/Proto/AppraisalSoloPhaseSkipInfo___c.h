#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_APPRAISALSOLOPHASESKIPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71ECE00)
#define PROTO_APPRAISALSOLOPHASESKIPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71ECE40)
#define PROTO_APPRAISALSOLOPHASESKIPINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x71ECE50)

namespace Proto
{
	inline static constexpr unsigned int AppraisalSoloPhaseSkipInfo___c_TypeDefinitionIndex = 36486;

	class AppraisalSoloPhaseSkipInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AppraisalSoloPhaseSkipInfo___c_TypeDefinitionIndex)->GetStaticField(0x1CE00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
