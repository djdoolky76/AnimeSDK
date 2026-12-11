#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define LIPSTREAMING_FRAMEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7479240)
#define LIPSTREAMING_FRAMEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7479280)
#define LIPSTREAMING_FRAMEDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7479290)

namespace LipStreaming
{
	inline static constexpr unsigned int FrameData___c_TypeDefinitionIndex = 37560;

	class FrameData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FrameData___c_TypeDefinitionIndex)->GetStaticField(0x1E230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
