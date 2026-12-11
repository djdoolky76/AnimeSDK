#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CRIWARE_CRIWARESWITCH2_GET_TEMPORARYSTORAGENAME_OFFSET UNITYSDK_OFFSET(0xD94B0D0)
#define CRIWARE_CRIWARESWITCH2_SETEXTERNALTEMPORARYSTORAGENAME_OFFSET UNITYSDK_OFFSET(0xD94B000)
#define CRIWARE_CRIWARESWITCH2_SETUPTEMPORARYSTORAGE_OFFSET UNITYSDK_OFFSET(0xD94B080)
#define CRIWARE_CRIWARESWITCH2__CTOR_OFFSET UNITYSDK_OFFSET(0xD94AFF0)

namespace CriWare
{
	inline static constexpr unsigned int CriWareSwitch2_TypeDefinitionIndex = 57521;

	class CriWareSwitch2 : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__temporaryStorageName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CriWareSwitch2_TypeDefinitionIndex)->GetStaticField(0x21670, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWARESWITCH2__CTOR_OFFSET))(this);
		}

		static ::System::Void SetExternalTemporaryStorageName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIWARESWITCH2_SETEXTERNALTEMPORARYSTORAGENAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void SetupTemporaryStorage()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIWARESWITCH2_SETUPTEMPORARYSTORAGE_OFFSET))();
		}

		static ::System::String* get_TemporaryStorageName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIWARESWITCH2_GET_TEMPORARYSTORAGENAME_OFFSET))();
		}
	};
}
