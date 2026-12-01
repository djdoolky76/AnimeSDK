#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class AbilitySpecialSyncEntry; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x1BC97690)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BC97640)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BC97B40)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BC977A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1BC97790)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BC97BA0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BC97820)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BC97D50)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BC979E0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1BC974F0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC97F00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueListAbilitySpecialSyncEntry_TypeDefinitionIndex = 96828;

	class ConfigDynamicValueListAbilitySpecialSyncEntry : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::AbilitySpecialSyncEntry*>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueListAbilitySpecialSyncEntry* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListAbilitySpecialSyncEntry*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueListAbilitySpecialSyncEntry* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListAbilitySpecialSyncEntry*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTABILITYSPECIALSYNCENTRY_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
