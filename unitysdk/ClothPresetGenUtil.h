#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPresetGenConfig;
class ClothPresetGenConfigSO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLOTHPRESETGENUTIL_GETGENCONFIGS_OFFSET UNITYSDK_OFFSET(0xA0D94E0)
#define CLOTHPRESETGENUTIL_GETGENCONFIG_OFFSET UNITYSDK_OFFSET(0xA0D97C0)
#define CLOTHPRESETGENUTIL_GET_SKINCONFIGS_OFFSET UNITYSDK_OFFSET(0xA0D94D0)
#define CLOTHPRESETGENUTIL_GET_SO_OFFSET UNITYSDK_OFFSET(0xA0D9700)

inline static constexpr unsigned int ClothPresetGenUtil_TypeDefinitionIndex = 23801;

class ClothPresetGenUtil : public ::System::Object
{
public:
	static ::ClothPresetGenConfigSO** StaticGet_so()
	{
		return (::ClothPresetGenConfigSO**)Il2CppClass::FromTypeDefinitionIndex(ClothPresetGenUtil_TypeDefinitionIndex)->GetStaticField(0x99E8, 2);
	}

	static ::System::Collections::Generic::List_1<::ClothPresetGenConfig*>* get_SkinConfigs()
	{
		return ((::System::Collections::Generic::List_1<::ClothPresetGenConfig*>*(*)())((::PBYTE)hIl2Cpp + CLOTHPRESETGENUTIL_GET_SKINCONFIGS_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::ClothPresetGenConfig*>* GetGenConfigs(::System::Int32 BA663D6955C537D8)
	{
		return ((::System::Collections::Generic::List_1<::ClothPresetGenConfig*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CLOTHPRESETGENUTIL_GETGENCONFIGS_OFFSET))(BA663D6955C537D8);
	}

	static ::ClothPresetGenConfigSO* get_SO()
	{
		return ((::ClothPresetGenConfigSO*(*)())((::PBYTE)hIl2Cpp + CLOTHPRESETGENUTIL_GET_SO_OFFSET))();
	}

	static ::ClothPresetGenConfig* GetGenConfig(::System::Int32 BA663D6955C537D8, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::ClothPresetGenConfig*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CLOTHPRESETGENUTIL_GETGENCONFIG_OFFSET))(BA663D6955C537D8, E72BDBB74FF9E4A2);
	}
};
