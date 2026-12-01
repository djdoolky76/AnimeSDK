#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/MoleMole/Config/ConfigTriggerCreationData.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x1452DFA0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1452DF50)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1452E500)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1452E0B0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1452E0A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1452E560)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1452E130)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1452E700)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1452E3A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1452DE00)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1452E8B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueListTriggerCreationData_TypeDefinitionIndex = 44104;

	class ConfigDynamicValueListTriggerCreationData : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigTriggerCreationData>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueListTriggerCreationData* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListTriggerCreationData*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueListTriggerCreationData* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListTriggerCreationData*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTTRIGGERCREATIONDATA_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
