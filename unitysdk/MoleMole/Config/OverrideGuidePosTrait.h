#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D172690)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D172790)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D172640)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D172CE0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D172930)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1730B0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D172780)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D172D40)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1729B0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D172F20)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D172BA0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x1D173160)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1731B0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1731C0)
#define MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1731D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int OverrideGuidePosTrait_TypeDefinitionIndex = 83796;

	class OverrideGuidePosTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* OverrideGuidePointName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::OverrideGuidePosTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::OverrideGuidePosTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::OverrideGuidePosTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::OverrideGuidePosTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_OVERRIDEGUIDEPOSTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
