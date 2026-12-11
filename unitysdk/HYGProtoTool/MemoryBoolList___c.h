#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYBOOLLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6477E20)
#define HYGPROTOTOOL_MEMORYBOOLLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6477E60)
#define HYGPROTOTOOL_MEMORYBOOLLIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6477E70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryBoolList___c_TypeDefinitionIndex = 29668;

	class MemoryBoolList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryBoolList___c_TypeDefinitionIndex)->GetStaticField(0x143B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
