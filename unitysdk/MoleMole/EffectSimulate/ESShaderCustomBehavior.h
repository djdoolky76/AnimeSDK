#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

class NapGradient;
namespace MoleMole::Config { class ConfigShaderCustomBase; }
namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AAAGKEKIMLA_OFFSET UNITYSDK_OFFSET(0x1723C210)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AALOBMBDOGA_OFFSET UNITYSDK_OFFSET(0x1723BBC0)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AIKICHOALJA_OFFSET UNITYSDK_OFFSET(0x1723BE90)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_BEIKFPJIHAH_OFFSET UNITYSDK_OFFSET(0x1723C340)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_BHILEGFNKIG_OFFSET UNITYSDK_OFFSET(0x1723BD40)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_DDECLHAHLEG_OFFSET UNITYSDK_OFFSET(0x1723BF60)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_ENEPNJLMDLD_OFFSET UNITYSDK_OFFSET(0x1723BD00)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_GMONFALNGIG_OFFSET UNITYSDK_OFFSET(0x1723BC50)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_IPGPNJCLJGP_OFFSET UNITYSDK_OFFSET(0x1723C0E0)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_KPMEIDKIBLJ_OFFSET UNITYSDK_OFFSET(0x1723BC10)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_LDFKKBICJEP_OFFSET UNITYSDK_OFFSET(0x1723C500)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_NHMAOJOGAKL_OFFSET UNITYSDK_OFFSET(0x1723BB50)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1723BC90)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESShaderCustomBehavior_TypeDefinitionIndex = 52339;

	class ESShaderCustomBehavior : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		// static const ::System::String* SHADER_CUSTOM_ASSET_FOLDER_PATH; // 0x0
		// static const ::System::String* SHADER_CUSTOM_TEMP_SELECT_SPLIT_CHAR; // 0x0
		// static const ::System::String* BASE_GROUP_NAME; // 0x0
		::System::String* _tempSelect; // 0x58
		::System::Int32 priority; // 0x60
		::System::Boolean ignoreWorldTimescale; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::ConfigShaderCustomBase* NHMAOJOGAKL(::System::String* GOBKCHKOPAB, ::System::String* NMEOPHDKNJE, ::System::String* AEDCDJHGJJJ, ::System::String* JFPPFDDLIFH)
		{
			return ((::MoleMole::Config::ConfigShaderCustomBase*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_NHMAOJOGAKL_OFFSET))(this, GOBKCHKOPAB, NMEOPHDKNJE, AEDCDJHGJJJ, JFPPFDDLIFH);
		}

		::MoleMole::Config::ConfigShaderCustomBase* AALOBMBDOGA(::System::String* GJAIDBBKNBF)
		{
			return ((::MoleMole::Config::ConfigShaderCustomBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AALOBMBDOGA_OFFSET))(this, GJAIDBBKNBF);
		}

		::MoleMole::Config::ShaderCustomType KPMEIDKIBLJ()
		{
			return ((::MoleMole::Config::ShaderCustomType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_KPMEIDKIBLJ_OFFSET))(this);
		}

		::System::String* GMONFALNGIG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_GMONFALNGIG_OFFSET))(this);
		}

		::System::Void ENEPNJLMDLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_ENEPNJLMDLD_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* BHILEGFNKIG(::MoleMole::EffectSimulate::FloatKeyframeCurve* KGODOGFKCCK)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::MoleMole::EffectSimulate::FloatKeyframeCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_BHILEGFNKIG_OFFSET))(this, KGODOGFKCCK);
		}

		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>* AIKICHOALJA()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AIKICHOALJA_OFFSET))();
		}

		::NapGradient* DDECLHAHLEG(::MoleMole::EffectSimulate::ColorKeyframeCurve* KGODOGFKCCK)
		{
			return ((::NapGradient*(*)(::PVOID, ::MoleMole::EffectSimulate::ColorKeyframeCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_DDECLHAHLEG_OFFSET))(this, KGODOGFKCCK);
		}

		::MoleMole::EffectSimulate::ColorKeyframeCurve* IPGPNJCLJGP(::NapGradient* KGODOGFKCCK)
		{
			return ((::MoleMole::EffectSimulate::ColorKeyframeCurve*(*)(::PVOID, ::NapGradient*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_IPGPNJCLJGP_OFFSET))(this, KGODOGFKCCK);
		}

		::MoleMole::EffectSimulate::FloatKeyframeCurve* AAAGKEKIMLA(::UnityEngine::AnimationCurve* KGODOGFKCCK)
		{
			return ((::MoleMole::EffectSimulate::FloatKeyframeCurve*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_AAAGKEKIMLA_OFFSET))(this, KGODOGFKCCK);
		}

		::System::Void BEIKFPJIHAH(::System::String* GOBKCHKOPAB, ::System::String* NMEOPHDKNJE, ::System::String* AEDCDJHGJJJ, ::System::String* JFPPFDDLIFH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_BEIKFPJIHAH_OFFSET))(this, GOBKCHKOPAB, NMEOPHDKNJE, AEDCDJHGJJJ, JFPPFDDLIFH);
		}

		::System::Void LDFKKBICJEP(::System::String* GJAIDBBKNBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMBEHAVIOR_LDFKKBICJEP_OFFSET))(this, GJAIDBBKNBF);
		}
	};
}
