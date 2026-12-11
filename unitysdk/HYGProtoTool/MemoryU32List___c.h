#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYU32LIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6952530)
#define HYGPROTOTOOL_MEMORYU32LIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6952570)
#define HYGPROTOTOOL_MEMORYU32LIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6952580)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryU32List___c_TypeDefinitionIndex = 32325;

	class MemoryU32List___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32List___c_TypeDefinitionIndex)->GetStaticField(0x181F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
