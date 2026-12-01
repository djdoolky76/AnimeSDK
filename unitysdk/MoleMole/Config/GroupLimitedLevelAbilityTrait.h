#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1CC3DF00)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3E000)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3DE80)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3EA10)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3E360)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC3F090)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1CC3DFF0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3EA70)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3E3E0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3EF00)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3E8D0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC3F330)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3F340)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC3F350)

namespace MoleMole::Config
{
	inline static constexpr unsigned int GroupLimitedLevelAbilityTrait_TypeDefinitionIndex = 79880;

	class GroupLimitedLevelAbilityTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* LimitedAbilityList; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* UnlimitedAbilityList; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* ApplySuites; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::GroupLimitedLevelAbilityTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::GroupLimitedLevelAbilityTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::GroupLimitedLevelAbilityTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::GroupLimitedLevelAbilityTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELABILITYTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
