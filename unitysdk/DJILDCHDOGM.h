#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ConfigEntityColorAdjustment; }
namespace MoleMole::Config { class ConfigEntityColorAdjustments; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJILDCHDOGM_CEMLDIDBKJG_OFFSET UNITYSDK_OFFSET(0x13AF9670)
#define DJILDCHDOGM_CLNCIPEADNN_OFFSET UNITYSDK_OFFSET(0x13AF9630)
#define DJILDCHDOGM_IDGDPGGHKMA_OFFSET UNITYSDK_OFFSET(0x13AF95F0)
#define DJILDCHDOGM_MOHLENKIAKA_OFFSET UNITYSDK_OFFSET(0x13AF99E0)
#define DJILDCHDOGM_PKAFHKFECJB_OFFSET UNITYSDK_OFFSET(0x13AF9A40)
#define DJILDCHDOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF95B0)

inline static constexpr unsigned int DJILDCHDOGM_TypeDefinitionIndex = 79435;

class DJILDCHDOGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJILDCHDOGM__CTOR_OFFSET))(this);
	}

	::System::String* IDGDPGGHKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJILDCHDOGM_IDGDPGGHKMA_OFFSET))(this);
	}

	::System::String* CLNCIPEADNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJILDCHDOGM_CLNCIPEADNN_OFFSET))(this);
	}

	::Il2CppArray<::Foundation::AssetPath>* CEMLDIDBKJG()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJILDCHDOGM_CEMLDIDBKJG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>* MOHLENKIAKA(::MoleMole::Config::ConfigEntityColorAdjustments* JILFPHGIFJN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorAdjustments*))((::PBYTE)hIl2Cpp + DJILDCHDOGM_MOHLENKIAKA_OFFSET))(this, JILFPHGIFJN);
	}

	::System::Void PKAFHKFECJB(::MoleMole::Config::ConfigEntityColorAdjustments* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorAdjustments*))((::PBYTE)hIl2Cpp + DJILDCHDOGM_PKAFHKFECJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
