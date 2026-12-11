#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REGIONCOLORTAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F396B0)
#define HYGPROTOTOOL_REGIONCOLORTAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F396F0)
#define HYGPROTOTOOL_REGIONCOLORTAG___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7F39700)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionColorTag___c_TypeDefinitionIndex = 39815;

	class RegionColorTag___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegionColorTag___c_TypeDefinitionIndex)->GetStaticField(0x1FDB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
