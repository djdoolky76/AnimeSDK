#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_GMDEBUGINFOTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6845A20)

namespace miHoYo
{
	inline static constexpr unsigned int GMDebugInfoType_TypeDefinitionIndex = 31702;

	class GMDebugInfoType : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_Info()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GMDebugInfoType_TypeDefinitionIndex)->GetStaticField(0x96B8, 1);
		}
		static ::System::Int32* StaticGet_Warning()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GMDebugInfoType_TypeDefinitionIndex)->GetStaticField(0x96BC, 1);
		}
		static ::System::Int32* StaticGet_Error()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GMDebugInfoType_TypeDefinitionIndex)->GetStaticField(0x96C0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GMDEBUGINFOTYPE__CCTOR_OFFSET))();
		}
	};
}
