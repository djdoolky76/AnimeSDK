#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x125AB8C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x125AB870)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x125ABE20)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x125AB9D0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x125AB9C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x125ABE80)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x125ABA50)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x125AC020)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x125ABCC0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x125AB720)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x125AC1D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueListBlackboardParam_TypeDefinitionIndex = 43561;

	class ConfigDynamicValueListBlackboardParam : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueListBlackboardParam* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListBlackboardParam*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueListBlackboardParam* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListBlackboardParam*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTBLACKBOARDPARAM_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
