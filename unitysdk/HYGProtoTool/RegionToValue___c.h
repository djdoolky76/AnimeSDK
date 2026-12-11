#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REGIONTOVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4A590)
#define HYGPROTOTOOL_REGIONTOVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4A5D0)
#define HYGPROTOTOOL_REGIONTOVALUE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6A4A5E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionToValue___c_TypeDefinitionIndex = 32984;

	class RegionToValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegionToValue___c_TypeDefinitionIndex)->GetStaticField(0x18B68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
