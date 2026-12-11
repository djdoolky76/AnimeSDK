#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class ConsiderationTemplateConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_CALCULATESCOREONLY_OFFSET UNITYSDK_OFFSET(0xA6AEBA0)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xA6AE960)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_GET_TEMPLATEASSETPATH_OFFSET UNITYSDK_OFFSET(0xA6AED80)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AE970)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA6AE740)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_LOGUNEXPANDEDONCE_OFFSET UNITYSDK_OFFSET(0xA6AE8B0)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_SET_TEMPLATEASSETPATH_OFFSET UNITYSDK_OFFSET(0xA6AECF0)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AEAE0)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_CALCULATESCOREONLY_OFFSET UNITYSDK_OFFSET(0xA6AE730)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AEB90)
#define MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA6AE950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationFromTemplate_TypeDefinitionIndex = 25660;

	class ConsiderationFromTemplate : public ::miHoYo::HYG::Consideration
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::ConsiderationTemplateConfig*>* asset; // 0x60
		::miHoYo::HYG::DataSharing::BbVarParams* bbParams; // 0x68
		::System::Boolean _unexpandedLogged; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE__CTOR_OFFSET))(this);
		}

		::System::Single __iFixBaseProxy_CalculateScoreOnly()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_CALCULATESCOREONLY_OFFSET))(this);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void LogUnexpandedOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_LOGUNEXPANDEDONCE_OFFSET))(this);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single CalculateScoreOnly()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_CALCULATESCOREONLY_OFFSET))(this);
		}

		::System::Void set_TemplateAssetPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_SET_TEMPLATEASSETPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TemplateAssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONFROMTEMPLATE_GET_TEMPLATEASSETPATH_OFFSET))(this);
		}
	};
}
