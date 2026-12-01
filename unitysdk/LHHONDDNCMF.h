#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHHONDDNCMF_ANDGNEGGBMI_OFFSET UNITYSDK_OFFSET(0x16541C10)
#define LHHONDDNCMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x165418F0)

inline static constexpr unsigned int LHHONDDNCMF_TypeDefinitionIndex = 71253;

class LHHONDDNCMF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_FMCBEJINDHI()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LHHONDDNCMF_TypeDefinitionIndex)->GetStaticField(0x34DC0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>** StaticGet_BBJEMNBCHDP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LHHONDDNCMF_TypeDefinitionIndex)->GetStaticField(0x34DC8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>** StaticGet_DIOMPEFFMBB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LHHONDDNCMF_TypeDefinitionIndex)->GetStaticField(0x34DD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHHONDDNCMF__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>* ANDGNEGGBMI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + LHHONDDNCMF_ANDGNEGGBMI_OFFSET))();
	}
};
