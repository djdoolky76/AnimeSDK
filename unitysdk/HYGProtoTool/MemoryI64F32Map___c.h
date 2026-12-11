#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYI64F32MAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64740F0)
#define HYGPROTOTOOL_MEMORYI64F32MAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6474130)
#define HYGPROTOTOOL_MEMORYI64F32MAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6474140)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryI64F32Map___c_TypeDefinitionIndex = 29658;

	class MemoryI64F32Map___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryI64F32Map___c_TypeDefinitionIndex)->GetStaticField(0x143D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI64F32MAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI64F32MAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI64F32MAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
