#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LBIIPJOKLJG_OJNPCLCEAAO;
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBIIPJOKLJG_JBOPGFBMEGA_GGOECNKJADG_OFFSET UNITYSDK_OFFSET(0x135DC8C0)
#define LBIIPJOKLJG_JBOPGFBMEGA__CTOR_OFFSET UNITYSDK_OFFSET(0x135DC8B0)

inline static constexpr unsigned int LBIIPJOKLJG_JBOPGFBMEGA_TypeDefinitionIndex = 48182;

class LBIIPJOKLJG_JBOPGFBMEGA : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Collections::Generic::List_1<::System::Action*>* BOHLMGIOMAB; // 0x28
	::LBIIPJOKLJG_OJNPCLCEAAO* BOJNCNDBPOG; // 0x30
	::System::Boolean JJFLDBGACAE; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 FPFJGAOKKJC; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_JBOPGFBMEGA__CTOR_OFFSET))(this);
	}

	::System::Void GGOECNKJADG(::MoleMole::Config::ConfigUIScriptableAnimationV2* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIScriptableAnimationV2*))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_JBOPGFBMEGA_GGOECNKJADG_OFFSET))(this, HBJOMBHDEDL);
	}
};
