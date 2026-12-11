#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXCROPPLANTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80D1E00)
#define PROTO_CODEXCROPPLANTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80D1E20)
#define PROTO_CODEXCROPPLANTDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x80D1E30)

namespace Proto
{
	inline static constexpr unsigned int CodexCropPlantData___c_TypeDefinitionIndex = 40707;

	class CodexCropPlantData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexCropPlantData___c_TypeDefinitionIndex)->GetStaticField(0x20818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
