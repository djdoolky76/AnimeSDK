#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MUSEUMDISPLAYOPERATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB95C0)
#define PROTO_MUSEUMDISPLAYOPERATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB9600)
#define PROTO_MUSEUMDISPLAYOPERATION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6CB9610)

namespace Proto
{
	inline static constexpr unsigned int MuseumDisplayOperation___c_TypeDefinitionIndex = 34175;

	class MuseumDisplayOperation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MuseumDisplayOperation___c_TypeDefinitionIndex)->GetStaticField(0x1A310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
