#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntitySplitToningEffect; }
namespace MoleMole::Config { class ConfigEntitySplitToningEffects; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JEHMJHKKLGI_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x165BFA80)
#define JEHMJHKKLGI_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x165BFA40)
#define JEHMJHKKLGI_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x165BFA00)
#define JEHMJHKKLGI_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x165BFE00)
#define JEHMJHKKLGI_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x165BFE60)
#define JEHMJHKKLGI__CTOR_OFFSET UNITYSDK_OFFSET(0x165BF9C0)

inline static constexpr unsigned int JEHMJHKKLGI_TypeDefinitionIndex = 45988;

class JEHMJHKKLGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHMJHKKLGI__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHMJHKKLGI_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHMJHKKLGI_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHMJHKKLGI_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntitySplitToningEffects* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntitySplitToningEffects*))((::PBYTE)hIl2Cpp + JEHMJHKKLGI_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntitySplitToningEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySplitToningEffects*))((::PBYTE)hIl2Cpp + JEHMJHKKLGI_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
