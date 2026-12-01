#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15146CC0)
#define MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15146D00)
#define MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__ONPROCESS_B__3_0_OFFSET UNITYSDK_OFFSET(0x15146D10)

namespace MoleMole
{
	inline static constexpr unsigned int OpenZenkovSellRecordMessage___c_TypeDefinitionIndex = 76285;

	class OpenZenkovSellRecordMessage___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OpenZenkovSellRecordMessage___c_TypeDefinitionIndex)->GetStaticField(0x4BB20);
		}
		static ::System::Action** StaticGet___9__3_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OpenZenkovSellRecordMessage___c_TypeDefinitionIndex)->GetStaticField(0x4BB28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnProcess_b__3_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OPENZENKOVSELLRECORDMESSAGE___C__ONPROCESS_B__3_0_OFFSET))(this);
		}
	};
}
