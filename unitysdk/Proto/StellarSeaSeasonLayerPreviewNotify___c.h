#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BC330)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66BC370)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x66BC380)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSeasonLayerPreviewNotify___c_TypeDefinitionIndex = 31034;

	class StellarSeaSeasonLayerPreviewNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewNotify___c_TypeDefinitionIndex)->GetStaticField(0x162D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
