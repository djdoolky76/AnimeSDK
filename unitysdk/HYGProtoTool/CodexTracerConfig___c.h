#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CODEXTRACERCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C9DE80)
#define HYGPROTOTOOL_CODEXTRACERCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C9DEA0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6C9DEB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CodexTracerConfig___c_TypeDefinitionIndex = 34102;

	class CodexTracerConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTracerConfig___c_TypeDefinitionIndex)->GetStaticField(0x1A110, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
