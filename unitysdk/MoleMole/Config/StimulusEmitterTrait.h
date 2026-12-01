#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/Config/StimulusEventItem.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D4F4C30)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4F4D30)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4F4BE0)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4F5210)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4F4DD0)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D4F55F0)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D4F4D20)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4F5270)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4F4E50)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4F5460)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4F50D0)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4F5690)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4F56A0)
#define MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D4F56B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StimulusEmitterTrait_TypeDefinitionIndex = 83443;

	class StimulusEmitterTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::StimulusEventItem>* EventStimulus; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::StimulusEmitterTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::StimulusEmitterTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::StimulusEmitterTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::StimulusEmitterTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STIMULUSEMITTERTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
