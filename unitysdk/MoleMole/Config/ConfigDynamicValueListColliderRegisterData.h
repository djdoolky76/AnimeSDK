#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigColliderRegisterData.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x1BE9E9E0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE9E990)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BE9EF40)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BE9EAF0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1BE9EAE0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BE9EFA0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BE9EB70)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BE9F140)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BE9EDE0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1BE9E840)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE9F2F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueListColliderRegisterData_TypeDefinitionIndex = 87893;

	class ConfigDynamicValueListColliderRegisterData : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigColliderRegisterData>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueListColliderRegisterData* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListColliderRegisterData*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueListColliderRegisterData* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListColliderRegisterData*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTCOLLIDERREGISTERDATA_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
