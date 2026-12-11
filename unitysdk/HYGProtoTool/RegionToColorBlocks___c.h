#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6922BA0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6922BE0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6922BF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionToColorBlocks___c_TypeDefinitionIndex = 32193;

	class RegionToColorBlocks___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegionToColorBlocks___c_TypeDefinitionIndex)->GetStaticField(0x17BB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
