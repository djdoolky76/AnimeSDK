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

#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1CC3F430)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3F530)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3F3E0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3FCB0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3F7B0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC40240)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1CC3F520)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3FD10)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3F830)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC400B0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC3FB70)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC402E0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC402F0)
#define MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC40300)

namespace MoleMole::Config
{
	inline static constexpr unsigned int GroupLimitedLevelAdjustTrait_TypeDefinitionIndex = 62087;

	class GroupLimitedLevelAdjustTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 LevelAdjustID; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* ApplySuites; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::GroupLimitedLevelAdjustTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::GroupLimitedLevelAdjustTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::GroupLimitedLevelAdjustTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::GroupLimitedLevelAdjustTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GROUPLIMITEDLEVELADJUSTTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
