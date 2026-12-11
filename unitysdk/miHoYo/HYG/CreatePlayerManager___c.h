#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_CREATEPLAYERMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6022C0)
#define MIHOYO_HYG_CREATEPLAYERMANAGER___C__CREATEPLAYERPROCESS_B__13_1_OFFSET UNITYSDK_OFFSET(0xA602310)
#define MIHOYO_HYG_CREATEPLAYERMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA602300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerManager___c_TypeDefinitionIndex = 2762;

	class CreatePlayerManager___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Boolean>** StaticGet___9__13_1()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerManager___c_TypeDefinitionIndex)->GetStaticField(0xA580, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerManager___c_TypeDefinitionIndex)->GetStaticField(0xA588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreatePlayerProcess_b__13_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER___C__CREATEPLAYERPROCESS_B__13_1_OFFSET))(this);
		}
	};
}
